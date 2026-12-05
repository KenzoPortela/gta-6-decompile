#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140468000_32 s_140467f20_0
#define s_140468070_32 s_140467f20_0
#define s_140467f40_32 s_14003afa0_32
#define s_140467f40_33 s_140014c20_0
#define s_140468070_0 s_140468000_0
#define s_140468320_0 s_140468000_0
#define s_140468000_33 s_140003fc0_36
#define s_140468070_33 s_140468000_33
#define s_140468320_32 s_140468000_33

struct s_140467f40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140467f40_0) == 32, "");
struct s_140468000_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140468000_0) == 32, "");
struct s_140468070_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140468070_1) == 16, "");

struct s_140467f40_0;
struct s_140468000_0;
struct s_140468000_0;
struct s_140468070_1;
struct s_140468000_0;

int32_t sub_140467f40(struct s_140467f40_0 *a1, struct s_140468070_0 *a2);
int32_t sub_140468000(struct s_140468000_0 *a1, struct s_140468070_0 *a2);
int8_t sub_140468070(struct s_140468070_0 *a1, struct s_140468070_1 *a2, uint32_t a3);
int32_t sub_1404682c0(void *a1, uint32_t a2, uint32_t a3);
uint128_t sub_140468320(struct s_140468320_0 *a1);
int32_t sub_140468370(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
