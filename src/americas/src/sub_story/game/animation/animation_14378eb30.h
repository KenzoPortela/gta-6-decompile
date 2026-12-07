#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_14378eb30_32 s_140001550_32
#define s_14378eb30_33 s_140003a10_33
#define s_14378eb30_34 s_140003fc0_33

#define FD_SLOTS_class_14650e570 FD_SLOTS_class_14650a740
struct class_14650e570_vtbl { FD_SLOTS_class_14650e570 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650e570_vtbl) == 80, "");
#define FD_FIELDS_class_14650e570 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    uint32_t f0x14_32;
struct class_14650e570 { union { struct class_14650e570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650e570 
#ifdef __cplusplus
int32_t vf5(struct s_140086830_43 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650e570) == 24, "");

struct class_14650e570;

extern const uint8_t g_14650e570[];

struct class_14650e570 *sub_14378eb30(void);

#ifdef __cplusplus
}
#endif
