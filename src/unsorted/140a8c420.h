#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a8c420_0 s_1400016d0_33
#define s_140a8c5d0_1 s_1400016d0_33
#define s_140a8c420_32 s_1400032a0_0
#define s_140a8c420_33 s_14016a190_32
#define s_140a8c420_34 s_14016a190_32
#define s_140a8c5d0_3 s_140005a50_0
#define s_140a8caa0_0 s_140001140_32
#define s_140a8caa0_1 s_140001440_32
#define s_140a8cba0_0 s_1401b6170_1

#define FD_SLOTS_class_1465317b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1465317b0_vtbl { FD_SLOTS_class_1465317b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465317b0_vtbl) == 64, "");
#define FD_FIELDS_class_1465317b0 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465317b0 { union { struct class_1465317b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465317b0 
#ifdef __cplusplus
__regs_t vf4(struct s_1401ec2b0_35 *a2, struct s_140005a50_0 *a3); int8_t vf2(struct s_1401ec2b0_35 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7); int8_t vf5(void *a2, void *a3); int8_t vf6(void *a2, void *a3, void *a4, uint8_t a5, uint64_t a6); uint64_t vf3(struct s_1401ec2b0_35 *a2, struct s_140005a50_0 *a3, float a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465317b0) == 24, "");
struct s_140a8c5d0_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
    uint8_t _pad_0x72[6];
    uint64_t f0x78_64;
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8c5d0_0) == 130, "");

struct class_1465317b0;
struct s_1400016d0_33;
struct s_140a8c5d0_0;
struct s_1400016d0_33;
struct s_140005a50_0;
struct s_140001140_32;
struct s_140001440_32;
struct s_1401b6170_1;

extern uint32_t g_14a9b1a88;
extern uint64_t g_14a9b1a90;

int8_t sub_140a8c420(struct s_140a8c420_0 *a1, void *a2, struct s_140a8c5d0_3 *a3, float a4, uint32_t a5);
void sub_140a8c5d0(struct s_140a8c5d0_0 *a1, struct s_140a8c5d0_1 *a2, void *a3, struct s_140a8c5d0_3 *a4, uint64_t a5, uint32_t a6);
void sub_140a8caa0(struct s_140a8caa0_0 *a1, struct s_140a8caa0_1 *a2, void *a3, uint64_t a4, uint8_t a5, uint64_t a6);
int8_t sub_140a8cba0(struct s_140a8cba0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
