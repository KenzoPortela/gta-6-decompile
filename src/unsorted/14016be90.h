#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1467236a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2_deleting_dtor;
struct class_1467236a0_vtbl { FD_SLOTS_class_1467236a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467236a0_vtbl) == 24, "");
#define FD_FIELDS_class_1467236a0 \
    uint8_t _pad_0x8[4]; \
    uint32_t f0xc_32; \
    uint8_t _pad_0x10[24]; \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[72]; \
    uint64_t f0x78_64;  \
    uint8_t _pad_0x80[912]; \
    uint64_t f0x410_64;  \
    uint64_t f0x418_64;  \
    uint64_t f0x420_64;  \
    uint64_t f0x428_64;  \
    uint64_t f0x430_64;  \
    uint64_t f0x438_64;  \
    uint64_t f0x440_64;  \
    uint64_t f0x448_64;  \
    uint64_t f0x450_64;  \
    uint64_t f0x458_64;  \
    uint64_t f0x460_64;  \
    uint64_t f0x468_64;  \
    uint64_t f0x470_64;  \
    uint64_t f0x478_64;  \
    uint64_t f0x480_64;  \
    uint64_t f0x488_64;  \
    uint64_t f0x490_64;  \
    uint64_t f0x498_64;  \
    uint64_t f0x4a0_64;  \
    uint64_t f0x4a8_64;  \
    uint64_t f0x4b0_64;  \
    uint64_t f0x4b8_64;  \
    uint64_t f0x4c0_64;  \
    uint64_t f0x4c8_64;  \
    uint64_t f0x4d0_64;  \
    uint64_t f0x4d8_64;  \
    uint64_t f0x4e0_64;  \
    uint64_t f0x4e8_64;  \
    uint64_t f0x4f0_64;  \
    uint64_t f0x4f8_64;  \
    uint64_t f0x500_64;  \
    uint64_t f0x508_64;  \
    uint64_t f0x510_64;  \
    uint64_t f0x518_64;  \
    uint64_t f0x520_64;  \
    uint64_t f0x528_64;  \
    uint64_t f0x530_64;  \
    uint64_t f0x538_64;  \
    uint64_t f0x540_64;  \
    uint64_t f0x548_64;  \
    uint64_t f0x550_64;  \
    uint64_t f0x558_64;  \
    uint64_t f0x560_64;  \
    uint64_t f0x568_64;  \
    uint64_t f0x570_64;  \
    uint8_t _pad_0x578[32]; \
    uint64_t f0x598_64; \
    uint32_t f0x5a0_32; \
    uint32_t f0x5a4_32; \
    uint32_t f0x5a8_32; \
    uint32_t f0x5ac_32; \
    uint32_t f0x5b0_32; \
    uint32_t f0x5b4_32; \
    uint32_t f0x5b8_32; \
    uint32_t f0x5bc_32; \
    uint32_t f0x5c0_32; \
    uint32_t f0x5c4_32; \
    uint32_t f0x5c8_32; \
    uint32_t f0x5cc_32; \
    uint8_t _pad_0x5d0[52]; \
    uint32_t f0x604_32; \
    uint8_t _pad_0x608[32]; \
    uint32_t f0x628_32; \
    uint8_t _pad_0x62c[12]; \
    uint32_t f0x638_32; \
    uint8_t _pad_0x63c[12]; \
    uint32_t f0x648_32; \
    uint8_t _pad_0x64c[16]; \
    uint32_t f0x65c_32; \
    uint32_t f0x660_32; \
    uint8_t f0x664_8;
struct class_1467236a0 { union { struct class_1467236a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467236a0 
#ifdef __cplusplus
__regs_t sub_140fcf090(void *a2, uint32_t a3); int32_t sub_144cd5760(uint32_t a2, struct s_140015390_0 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint8_t a10); int32_t sub_144cd5920(uint32_t a2, struct s_140015390_0 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8); int8_t sub_1408f6170(uint32_t a2, struct s_140015390_0 *a3, float a4, uint64_t a5, uint8_t a6); int8_t sub_1414e5890(uint32_t a2, struct s_140015390_0 *a3, float a4, uint64_t a5, uint8_t a6); int8_t sub_144cd5ab0(uint32_t a2, struct s_140015390_0 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint8_t a10); int8_t sub_144cd5bd0(uint32_t a2, struct s_140015390_0 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8); int8_t sub_144cd5cd0(void *a2); struct class_1467236a0 * ctor(); struct class_1467236a0 * vf0(uint32_t a2); void ctor_2(); void sub_14065fb10(uint32_t a2); void sub_1407ec5b0(uint32_t a2, uint8_t a3, uint32_t a4, uint32_t a5); void sub_1407ec5d0(uint32_t a2); void sub_1408f6520(); void sub_140acba60(uint32_t a2, struct s_140015390_0 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint8_t a8); void sub_140acbc80(void *a2, uint32_t a3); void sub_140acc040(uint32_t a2); void sub_140c2a4c0(uint32_t a2); void sub_1414e5960(void *a2, uint32_t a3); void sub_1414e5c50(); void sub_141a5c630(uint32_t a2, struct s_140015390_0 *a3, float a4, uint64_t a5, uint8_t a6); void sub_141a5c700(); void sub_14214f300(); void sub_14214f380(); void sub_14214f400(uint32_t a2); void sub_14214f460(uint32_t a2); void sub_144cd55a0(uint64_t a2); void sub_144cd55b0(uint64_t a2); void sub_144cd55c0(uint64_t a2); void sub_144cd55d0(uint32_t a2, struct s_140015390_0 *a3, float a4, uint64_t a5, uint8_t a6); void sub_144cd5690(uint32_t a2, struct s_140015390_0 *a3, float a4, uint64_t a5, uint8_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467236a0) == 1637, "");
struct s_14016be90_0 {
    uint8_t _pad_0x0[23];
    uint8_t f0x17_8;
    uint8_t _pad_0x18[23];
    uint8_t f0x2f_8;
    uint8_t _pad_0x30[23];
    uint8_t f0x47_8;
    uint8_t _pad_0x48[23];
    uint8_t f0x5f_8;
    uint8_t _pad_0x60[23];
    uint8_t f0x77_8;
    uint8_t _pad_0x78[23];
    uint8_t f0x8f_8;
    uint8_t _pad_0x90[23];
    uint8_t f0xa7_8;
    uint8_t _pad_0xa8[23];
    uint8_t f0xbf_8;
    uint8_t _pad_0xc0[23];
    uint8_t f0xd7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14016be90_0) == 216, "");

struct s_14016be90_0;
#define s_144cd7cb0_1 class_1467236a0
struct class_1467236a0;

void sub_14016be90(struct s_14016be90_0 *a1, struct s_144cd7cb0_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
