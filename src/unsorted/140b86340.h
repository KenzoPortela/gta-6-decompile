#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b86340_0 s_1401c34e0_0
#define s_140b86910_0 s_1401c34e0_0
#define s_140b86340_33 s_1401c34e0_32
#define s_140b86910_32 s_1401c34e0_32
#define s_140b867b0_1 s_1401c3760_2
#define s_140b867b0_0 s_140845d40_0
#define s_140b867b0_35 s_140845d40_32
#define s_140b86340_32 s_140001550_32
#define s_140b86340_34 s_1401c2cd0_33
#define s_140b867b0_34 s_140007210_32
#define s_140846130_1 s_1401c3760_2

struct s_140b86640_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b86640_0) == 40, "");
struct s_140b866c0_0 {
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b866c0_0) == 268, "");
struct s_140b867b0_32 {
    uint8_t _pad_0x0[6468];
    uint32_t f0x1944_32;
    uint64_t f0x1948_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b867b0_32) == 6480, "");
struct s_140b867b0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b867b0_33) == 40, "");
struct s_140b86910_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b86910_33) == 32, "");

struct s_1401c3760_2;
struct s_1401c34e0_0;
struct s_140b86640_0;
struct s_140b866c0_0;
struct s_140845d40_0;
struct s_1401c3760_2;
struct s_1401c34e0_0;

void sub_140b86340(struct s_140b86340_0 *a1, struct s_140846130_1 *a2, void *a3, void *a4);
void sub_140b86630(uint32_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_140b86640(struct s_140b86640_0 *a1);
int32_t sub_140b866c0(struct s_140b866c0_0 *a1);
void sub_140b867b0(struct s_140b867b0_0 *a1, struct s_140b867b0_1 *a2);
uint64_t sub_140b86910(struct s_140b86910_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
