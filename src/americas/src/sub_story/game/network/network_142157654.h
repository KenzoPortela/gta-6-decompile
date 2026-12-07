#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142157654_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[255];
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint8_t _pad_0x120[11264];
    uint8_t f0x2d20_8;
    uint8_t _pad_0x2d21[3];
    uint8_t f0x2d24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142157654_0) == 11557, "");
struct s_142157654_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t _pad_0x3[5];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142157654_3) == 40, "");

struct s_142157654_0;
struct s_142157654_3;

extern const uint8_t g_145f43870[];
extern const uint8_t g_145f43890[];
extern const uint8_t g_145f438e0[];
extern const uint8_t g_145f43960[];
extern const uint8_t g_145f43de0[];

__regs_t sub_142157654(struct s_142157654_0 *a1, void *a2, uint64_t a3, struct s_142157654_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7);
int32_t sub_1421583b8(void *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8);
int32_t sub_142158744(struct s_142157654_0 *a1, void *a2, uint64_t a3, struct s_142157654_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7);
int32_t sub_14215885e(struct s_142157654_0 *a1, void *a2, uint64_t a3, struct s_142157654_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
