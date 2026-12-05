#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406af670_32 s_14031c8d0_32
#define s_1406af7d0_32 s_14031c8d0_32
#define s_1406afa10_32 s_14031c8d0_32
#define s_1406af110_1 s_14034efb0_1
#define s_1406af540_2 s_14034efb0_1
#define s_1406af110_32 s_14034efb0_32
#define s_1406af110_33 s_14034efb0_33
#define s_1406af1c0_0 s_14034efb0_33
#define s_1406af310_0 s_14034efb0_33
#define s_1406af310_32 s_14034efb0_33
#define s_1406af430_0 s_14034efb0_33
#define s_1406af540_32 s_14034efb0_33
#define s_1406af110_34 s_14034efb0_34
#define s_1406af310_2 s_14034efb0_34
#define s_1406af480_1 s_14034f0b0_1
#define s_1406af670_1 s_14034f0b0_1
#define s_1406af7d0_1 s_14034f0b0_1
#define s_1406afa10_0 s_14034f0b0_1
#define s_1406af110_35 s_14034efb0_35
#define s_1406af480_0 s_140040120_33
#define s_1406af540_33 s_140072420_39
#define s_1406af670_2 s_14007c4d0_32
#define s_1406af7d0_2 s_140005a50_0
#define s_1406af950_32 s_14034f550_32
#define s_1406afa10_1 s_140345810_32
#define s_145372a10_0 s_14034f0b0_1

struct s_1406af230_0 {
    uint8_t _pad_0x0[43276];
    uint32_t f0xa90c_32;
    uint64_t f0xa910_64;
    uint64_t f0xa918_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406af230_0) == 43296, "");
struct s_1406af230_32 {
    uint8_t _pad_0x0[1304];
    uint32_t f0x518_32;
    uint32_t f0x51c_32;
    uint64_t f0x520_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406af230_32) == 1320, "");
struct s_1406af430_32 {
    uint8_t _pad_0x0[1752];
    uint32_t f0x6d8_32;
    uint8_t _pad_0x6dc[4];
    uint32_t f0x6e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406af430_32) == 1764, "");
struct s_1406af460_0 {
    uint8_t _pad_0x0[1300];
    uint32_t f0x514_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406af460_0) == 1304, "");
struct s_1406af460_1 {
    uint8_t _pad_0x0[1760];
    uint32_t f0x6e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406af460_1) == 1764, "");

struct s_1403d2e00_0;
struct s_14034efb0_1;
struct s_14034efb0_33;
struct s_1406af230_0;
struct s_14034efb0_33;
struct s_14034efb0_34;
struct s_14034efb0_33;
struct s_1406af460_0;
struct s_1406af460_1;
struct s_140040120_33;
struct s_14034f0b0_1;
struct s_14034efb0_1;
struct s_14034f0b0_1;
struct s_14007c4d0_32;
struct s_14034f0b0_1;
struct s_140005a50_0;
struct s_14034f0b0_1;
struct s_140345810_32;
struct s_14034f0b0_1;

void sub_1406af110(void *a1, struct s_1406af110_1 *a2);
void sub_1406af1c0(struct s_1406af1c0_0 *a1);
void sub_1406af1e0(void *a1, struct s_1403d2e00_0 *a2);
void sub_1406af230(struct s_1406af230_0 *a1);
void sub_1406af310(struct s_1406af310_0 *a1, struct s_1406af460_1 *a2, struct s_1406af310_2 *a3);
int8_t sub_1406af410(struct s_1406af430_0 *a1, uint64_t a2);
int8_t sub_1406af430(struct s_1406af430_0 *a1);
void sub_1406af460(struct s_1406af460_0 *a1, struct s_1406af460_1 *a2);
void sub_1406af480(struct s_1406af480_0 *a1, struct s_1406af480_1 *a2);
void sub_1406af540(void *a1, struct s_145372a10_0 *a2, struct s_1406af540_2 *a3);
void sub_1406af670(void *a1, struct s_1406af670_1 *a2, struct s_1406af670_2 *a3);
void sub_1406af7d0(void *a1, struct s_1406af7d0_1 *a2, struct s_1406af7d0_2 *a3, uint64_t a4);
int32_t sub_1406af950(void *a1, void *a2, void *a3, uint16_t a4, uint64_t a5, uint64_t a6);
void sub_1406afa10(struct s_1406afa10_0 *a1, struct s_1406afa10_1 *a2);

#ifdef __cplusplus
}
#endif
