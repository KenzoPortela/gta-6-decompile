#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a296e0_1 s_1400016d0_33
#define s_140a29650_0 s_140068730_0
#define s_140a29660_32 s_140060340_1
#define s_140a296e0_32 s_1400bf940_32

struct s_140a29660_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[11028];
    uint32_t f0x2b6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a29660_0) == 11120, "");
struct s_140a296e0_33 {
    uint8_t _pad_0x0[6144];
    uint32_t f0x1800_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a296e0_33) == 6148, "");

struct s_140068730_0;
struct s_140a29660_0;
struct s_1400016d0_33;

int32_t sub_140a29650(struct s_140a29650_0 *a1, struct s_140a296e0_1 *a2);
int8_t sub_140a29660(struct s_140a29660_0 *a1, struct s_140a296e0_1 *a2);
uint64_t sub_140a296e0(void *a1, struct s_140a296e0_1 *a2);

#ifdef __cplusplus
}
#endif
