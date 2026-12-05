#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14563d310_34 s_1455ea480_33
#define s_14563d310_32 s_140001550_33
#define s_14563d310_33 s_140001550_33
#define s_14563d310_37 s_140001550_33
#define s_14563d310_38 s_14563d310_36
#define s_14563d310_39 s_140003fc0_36
#define s_145614dd0_1 s_145614dd0_0

struct s_14563d310_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14563d310_0) == 104, "");
struct s_14563d310_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14563d310_2) == 16, "");
struct s_14563d310_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14563d310_35) == 32, "");
struct s_14563d310_36 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14563d310_36) == 16, "");

struct s_145614dd0_0;
struct s_14563d310_0;
struct s_14563d310_2;

struct s_14563d310_0 *xbox__services__user_statistics__TitleManagedStatisticsService__TitleManagedStatisticsService(struct s_14563d310_0 *a1, struct s_145614dd0_1 *a2, struct s_14563d310_2 *a3);

#ifdef __cplusplus
}
#endif
