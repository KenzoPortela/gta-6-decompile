#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ef78f0_32 s_143ef7840_0
#define s_143ef7840_32 s_14019cdd0_32
#define s_143ef78f0_33 s_143ef7840_32
#define s_143ef7870_0 s_140095400_0
#define s_143ef7930_0 s_140095400_0

struct s_143ef7840_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef7840_0) == 16, "");
struct s_143ef7870_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef7870_32) == 24, "");
struct s_143ef78f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef78f0_0) == 16, "");

struct s_143ef7840_0;
struct s_140095400_0;
struct s_143ef78f0_0;
struct s_140095400_0;

int8_t sub_143ef7840(struct s_143ef7840_0 *a1);
int8_t sub_143ef7870(struct s_143ef7870_0 *a1);
uint64_t sub_143ef78f0(struct s_143ef78f0_0 *a1);
uint64_t sub_143ef7930(struct s_143ef7930_0 *a1);

#ifdef __cplusplus
}
#endif
