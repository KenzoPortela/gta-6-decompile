#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c3c8c0_2 s_1400016d0_33
#define s_140c3c430_0 s_14002cd70_36
#define s_140c3c940_0 s_14002cd70_36
#define s_140c3c670_0 s_1401807d0_0
#define s_140c3c560_0 s_140579ad0_0
#define s_140c3c430_1 s_14076ac80_1
#define s_140c3c940_1 s_14076ac80_1
#define s_140c3c430_32 s_140001440_32
#define s_140c3c8c0_0 s_1400601e0_33
#define s_140c3c8c0_32 s_1400019e0_34

struct s_140c3c7e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint64_t f0x14_64;
            uint8_t _pad_0x1c[516];
            uint64_t f0x220_64;
            uint8_t _pad_0x228[256];
            uint64_t f0x328_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[520];
            uint32_t f0x224_32;
            uint8_t _pad1_0x228[260];
            uint32_t f0x32c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3c7e0_0) == 816, "");
#define s_140c3c590_32 class_146628a10
#define s_140c3c940_32 class_146628a10

struct s_14002cd70_36;
struct s_14076ac80_1;
struct s_140579ad0_0;
struct s_1401807d0_0;
struct s_140c3c7e0_0;
struct s_1400601e0_33;
struct s_1400016d0_33;
struct s_14002cd70_36;
struct s_14076ac80_1;

extern uint64_t g_149299748;
extern uint64_t g_1499feeb8;

void sub_140c3c430(struct s_140c3c430_0 *a1, struct s_140c3c430_1 *a2, uint32_t a3);
void sub_140c3c540(uint32_t a1, struct s_140c3c8c0_0 *a2, struct s_140c3c8c0_2 *a3);
void sub_140c3c560(struct s_140c3c560_0 *a1);
uint64_t sub_140c3c590(uint32_t a1);
void sub_140c3c670(struct s_140c3c670_0 *a1);
void sub_140c3c7e0(struct s_140c3c7e0_0 *a1);
void sub_140c3c8c0(struct s_140c3c8c0_0 *a1, uint32_t a2, struct s_140c3c8c0_2 *a3);
void sub_140c3c920(uint32_t a1);
void sub_140c3c940(struct s_140c3c940_0 *a1, struct s_140c3c940_1 *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
