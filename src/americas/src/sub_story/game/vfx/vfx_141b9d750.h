#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#define s_141b9d770_32 s_1400016d0_33
#define s_141b9d750_1 s_14041ad50_1
#define s_141b9d770_1 s_14041ad50_1
#define s_141b9d770_34 s_1401f7500_71
#define s_141b9d770_35 s_1401af390_32
#define s_141b9d770_36 s_14003bf10_33
#define s_14041ad50_1 s_140057810_32

#define FD_SLOTS_class_1461dd2c0 FD_SLOTS_class_1461dd1f0
struct class_1461dd2c0_vtbl { FD_SLOTS_class_1461dd2c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461dd2c0_vtbl) == 160, "");
#define FD_FIELDS_class_1461dd2c0 FD_FIELDS_class_1461dd1f0 \
    uint8_t _pad_0x40[16]; \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[16]; \
    uint32_t f0x68_32; \
    uint8_t _pad_0x6c[4]; \
    uint64_t f0x70_64;
struct class_1461dd2c0 { union { struct class_1461dd2c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461dd2c0 
#ifdef __cplusplus
void vf10(struct s_140057810_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461dd2c0) == 120, "");
#define s_141b9d770_0 class_1461dd2c0
#define s_141b9d770_33 class_1463e5de0

struct class_1461dd2c0;
struct s_140057810_32;
struct s_140057810_32;

uint64_t sub_141b9d770(struct class_1461dd2c0 *a1, struct s_141b9d770_1 *a2);

#ifdef __cplusplus
}
#endif
