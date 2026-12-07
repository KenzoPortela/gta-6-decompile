#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_143797fd0_32 s_140001550_32
#define s_143797fd0_33 s_140003a10_33
#define s_143797fd0_34 s_140003fc0_33
#define s_143798050_32 s_140001550_32
#define s_143798050_33 s_140003a10_33
#define s_143798050_34 s_140003fc0_33

#define FD_SLOTS_class_14650c210 FD_SLOTS_class_14650a740
struct class_14650c210_vtbl { FD_SLOTS_class_14650c210 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650c210_vtbl) == 80, "");
#define FD_FIELDS_class_14650c210 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14650c210 { union { struct class_14650c210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650c210 
#ifdef __cplusplus
int32_t vf5(struct s_140086830_43 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650c210) == 24, "");

struct class_14650c210;

extern const uint8_t g_14650c210[];

struct class_14650c210 *sub_143797fd0(void);
void sub_143798050(uint64_t a1, struct class_14650c210 *a2);

#ifdef __cplusplus
}
#endif
