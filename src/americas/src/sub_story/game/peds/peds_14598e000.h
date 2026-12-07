#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14598e030_32 s_143df4c30_32

struct s_14598e000_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14598e000_0) == 16, "");
struct s_14598e000_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14598e000_32) == 16, "");
struct s_14598e030_1 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14598e030_1) == 12, "");

struct s_14598e000_0;
struct s_14598e030_1;

int8_t sub_14598e000(struct s_14598e000_0 *a1);
int32_t sub_14598e030(void *a1, struct s_14598e030_1 *a2);

#ifdef __cplusplus
}
#endif
