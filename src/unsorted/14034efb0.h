#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14034f170_32 s_14031c8d0_32
#define s_14034f3b0_32 s_14031c8d0_32
#define s_14034f710_32 s_14031c8d0_32
#define s_14034f280_2 s_14034efb0_1
#define s_14034efb0_32 s_140006c10_32
#define s_14034f280_32 s_14034efb0_33
#define s_14034f0b0_0 s_140040120_33
#define s_14034f170_1 s_14034f0b0_1
#define s_14034f3b0_1 s_14034f0b0_1
#define s_14034f710_0 s_14034f0b0_1
#define s_14034f170_2 s_14007c4d0_32
#define s_14034f280_33 s_140072420_39
#define s_14034f3b0_2 s_140005a50_0
#define s_14034f710_1 s_140345810_32
#define s_145207d30_0 s_14034f0b0_1

struct s_14034efb0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034efb0_1) == 64, "");
struct s_14034efb0_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1272];
    uint64_t f0x508_64;
    uint32_t f0x510_32;
    uint32_t f0x514_32;
    uint8_t _pad_0x518[4];
    uint32_t f0x51c_32;
    uint64_t f0x520_64;
    uint32_t f0x528_32;
    uint32_t f0x52c_32;
    uint64_t f0x530_64;
    uint8_t _pad_0x538[41936];
    uint32_t f0xa908_32;
    uint32_t f0xa90c_32;
    uint64_t f0xa910_64;
    uint64_t f0xa918_64;
    uint64_t f0xa920_64;
    uint32_t f0xa928_32;
    uint32_t f0xa92c_32;
    uint8_t _pad_0xa930[16];
    uint8_t f0xa940_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034efb0_33) == 43329, "");
struct s_14034efb0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034efb0_34) == 24, "");
struct s_14034efb0_35 {
    uint8_t _pad_0x0[1744];
    uint64_t f0x6d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034efb0_35) == 1752, "");
struct s_14034f0b0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034f0b0_1) == 56, "");
struct s_14034f550_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034f550_32) == 16, "");

struct s_14034efb0_1;
struct s_140040120_33;
struct s_14034f0b0_1;
struct s_14034f0b0_1;
struct s_14007c4d0_32;
struct s_14034efb0_1;
struct s_14034f0b0_1;
struct s_140005a50_0;
struct s_14034f0b0_1;
struct s_140345810_32;
struct s_14034f0b0_1;

void sub_14034efb0(void *a1, struct s_14034efb0_1 *a2);
void sub_14034f060(void *a1, struct s_14034f0b0_1 *a2);
void sub_14034f0b0(struct s_14034f0b0_0 *a1, struct s_14034f0b0_1 *a2);
void sub_14034f170(void *a1, struct s_14034f170_1 *a2, struct s_14034f170_2 *a3);
void sub_14034f280(void *a1, struct s_145207d30_0 *a2, struct s_14034f280_2 *a3);
void sub_14034f3b0(void *a1, struct s_14034f3b0_1 *a2, struct s_14034f3b0_2 *a3, uint64_t a4);
void sub_14034f550(void *a1, void *a2, void *a3, uint16_t a4, uint64_t a5, uint64_t a6);
int8_t sub_14034f6c0(void *a1, void *a2, void *a3, void *a4);
void sub_14034f710(struct s_14034f710_0 *a1, struct s_14034f710_1 *a2);

#ifdef __cplusplus
}
#endif
