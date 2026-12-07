#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437a5020_0 s_141e38240_32
#define s_1437a59f0_32 s_141e38240_32
#define s_1437a65f0_0 s_141e38240_32
#define s_1437a65f0_1 s_141e38240_32
#define s_1437a65f0_2 s_141e38240_32
#define s_1437a5020_33 s_14001b020_1
#define s_1437a5700_3 s_1437a5020_32
#define s_1437a59f0_33 s_1437a5020_32
#define s_1437a59f0_34 s_14001b020_1
#define s_1437a59f0_35 s_14001b020_1
#define s_1437a59f0_36 s_14001b020_1
#define s_1437a59f0_37 s_14001b020_1
#define s_1437a59f0_38 s_14001b020_1
#define s_1437a59f0_39 s_14001b020_1
#define s_1437a59f0_40 s_14001b020_1
#define s_1437a59f0_41 s_1437a59f0_16

struct s_1437a5020_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[392];
    uint64_t f0x18c_64;
    uint8_t _pad_0x194[12];
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437a5020_32) == 424, "");
struct s_1437a59f0_16 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437a59f0_16) == 16, "");

struct s_141e38240_32;
struct s_1437a5020_32;
struct s_141e38240_32;
struct s_141e38240_32;
struct s_141e38240_32;

void sub_1437a5020(struct s_1437a5020_0 *a1, void *a2, uint64_t a3);
void sub_1437a5700(void *a1, int64_t a2, uint64_t a3, struct s_1437a5700_3 *a4);
void sub_1437a59f0(uint64_t a1, struct s_1437a65f0_0 *a2, void *a3);
void sub_1437a65f0(struct s_1437a65f0_0 *a1, struct s_1437a65f0_1 *a2, struct s_1437a65f0_2 *a3);

#ifdef __cplusplus
}
#endif
