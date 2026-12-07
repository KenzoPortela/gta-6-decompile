#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#define s_14457ecc0_32 s_144564d90_0
#define s_14457ecc0_33 s_144565070_34
#define s_14457ebd0_1 s_1400f8e20_33
#define s_14457ecc0_1 s_140095400_0

#define FD_SLOTS_class_146633850 FD_SLOTS_class_146632fc0
struct class_146633850_vtbl { FD_SLOTS_class_146633850 } __attribute__((packed));
_Static_assert(sizeof(struct class_146633850_vtbl) == 72, "");
#define FD_FIELDS_class_146633850 FD_FIELDS_class_146632fc0 \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;
struct class_146633850 { union { struct class_146633850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146633850 
#ifdef __cplusplus
uint64_t vf7(void *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146633850) == 48, "");
struct s_14457ebd0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[60];
    uint64_t f0x44_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14457ebd0_0) == 76, "");
#define s_14457ecc0_0 class_146630ff0

struct class_146633850;
struct s_14457ebd0_0;
struct s_1400f8e20_33;
#define s_14457ecc0_0 class_146630ff0
struct class_146630ff0;

extern const uint8_t g_146633850[];

int32_t sub_14457ebd0(struct s_14457ebd0_0 *a1, struct s_14457ebd0_1 *a2, uint64_t a3, uint128_t a4);
void sub_14457ecc0(struct s_14457ecc0_0 *a1, struct class_146633850 *a2);

#ifdef __cplusplus
}
#endif
