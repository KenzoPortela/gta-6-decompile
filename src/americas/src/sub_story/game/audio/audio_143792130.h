#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_143792130_32 s_140001550_32
#define s_143792130_33 s_140003a10_33
#define s_143792130_34 s_140003fc0_33
#define s_1437921b0_32 s_140001550_32
#define s_1437921b0_33 s_140003a10_33
#define s_1437921b0_34 s_140003fc0_33

#define FD_SLOTS_class_14650da80 FD_SLOTS_class_14650a740
struct class_14650da80_vtbl { FD_SLOTS_class_14650da80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650da80_vtbl) == 80, "");
#define FD_FIELDS_class_14650da80 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    union { uint32_t f0x14_32; float f0x14_f32; };
struct class_14650da80 { union { struct class_14650da80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650da80 
#ifdef __cplusplus
float vf6(); int8_t vf5(struct s_140086830_43 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650da80) == 24, "");

struct class_14650da80;

extern const uint8_t g_14650da80[];

struct class_14650da80 *sub_143792130(void);
void sub_1437921b0(uint64_t a1, struct class_14650da80 *a2);

#ifdef __cplusplus
}
#endif
