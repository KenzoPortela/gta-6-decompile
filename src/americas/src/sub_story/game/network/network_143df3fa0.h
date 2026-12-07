#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df3fb0_32 s_14046d820_33
#define s_143df3ff0_32 s_1401ca7b0_38
#define s_143df4020_32 s_14046d820_33

struct s_143df3fb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df3fb0_0) == 16, "");
struct s_143df3ff0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df3ff0_0) == 16, "");
struct s_143df4020_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df4020_0) == 16, "");

struct s_143df3fb0_0;
struct s_143df3ff0_0;
struct s_143df4020_0;

int32_t sub_143df3fa0(void *a1, uint32_t a2, uint32_t a3);
int32_t sub_143df3fb0(struct s_143df3fb0_0 *a1);
uint64_t sub_143df3fe0(void *a1, uint64_t a2, uint64_t a3);
uint64_t sub_143df3ff0(struct s_143df3ff0_0 *a1);
int32_t sub_143df4020(struct s_143df4020_0 *a1);

#ifdef __cplusplus
}
#endif
