#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140577830_0 s_1400016d0_33
#define s_140577830_32 s_140001550_32
#define s_140577830_33 s_140003a10_33
#define s_140577830_34 s_140003fc0_33
#define s_1405778d0_2 s_14005d3e0_1
#define s_1405778d0_32 s_140001550_32
#define s_1405778d0_34 s_1404e8560_0
#define s_1405778d0_35 s_140003a10_33
#define s_140577ab0_1 s_1400b2bd0_32

struct s_1405777f0_32 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405777f0_32) == 4232, "");
struct s_1405778d0_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405778d0_33) == 4232, "");

struct s_1400016d0_33;
struct s_14005d3e0_1;
struct s_1400b2bd0_32;

extern uint64_t g_14ab773d0;

int32_t sub_1405777f0(uint32_t a1, struct s_140577ab0_1 *a2);
int8_t sub_140577830(struct s_140577830_0 *a1, uint32_t a2, struct s_140577ab0_1 *a3);
int8_t sub_1405778d0(void *a1, uint32_t a2, struct s_1405778d0_2 *a3, struct s_140577ab0_1 *a4);
int8_t sub_140577a60(void *a1, struct s_140577ab0_1 *a2);

#ifdef __cplusplus
}
#endif
