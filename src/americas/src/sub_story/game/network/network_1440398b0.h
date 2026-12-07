#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440398e0_1 s_140004ce0_1
#define s_145392750_1 s_1406ff280_3

#define FD_SLOTS_class_146568db0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146568db0_vtbl { FD_SLOTS_class_146568db0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146568db0_vtbl) == 24, "");
#define FD_FIELDS_class_146568db0 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32;
struct class_146568db0 { union { struct class_146568db0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146568db0 
#ifdef __cplusplus
int32_t vf2(uint64_t a2, struct s_1440398e0_0 *a3, struct s_1406ff280_3 *a4, uint32_t a5, uint64_t a6); struct class_146568db0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146568db0) == 28, "");
struct s_1440398e0_0 {
    uint8_t _pad_0x0[35096];
    uint32_t f0x8918_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440398e0_0) == 35100, "");

struct class_146568db0;
struct s_1440398e0_0;
struct s_140004ce0_1;
struct s_1406ff280_3;

extern uint32_t g_14999a140;

int32_t class_146568dd0__vf2(uint64_t a1, uint64_t a2, struct s_1440398e0_0 *a3);
int32_t sub_1440398e0(struct s_1440398e0_0 *a1, struct s_1440398e0_1 *a2);
int8_t class_146568db0__vf1(uint64_t a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
