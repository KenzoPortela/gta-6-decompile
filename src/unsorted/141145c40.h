#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141145c40_32 s_14001ae10_33
#define s_141146030_0 s_141145f30_0
#define s_141145f30_2 s_140007b80_0
#define s_141145f30_32 s_140001550_33
#define s_141145f30_33 s_140001140_32
#define s_141146000_0 s_140a85e10_34
#define s_141146030_2 s_140007b80_0

struct s_141145f30_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[512];
    uint8_t f0x210_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141145f30_0) == 529, "");

struct s_141145f30_0;
struct s_140007b80_0;
struct s_140a85e10_34;
struct s_141145f30_0;
struct s_140007b80_0;

extern const v256_t g_14617be40;
extern const v256_t g_14617be60;
extern const v256_t g_14617be80;
extern const v256_t g_14617bec0;
extern const v256_t g_14617bee0;

void sub_141145c40(struct s_141145f30_0 *a1, void *a2);
void sub_141145f30(struct s_141145f30_0 *a1, uint64_t a2, struct s_141145f30_2 *a3);
struct s_141146000_0 *sub_141146000(struct s_141146000_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint32_t a5);
void sub_141146030(struct s_141146030_0 *a1, void *a2, struct s_141146030_2 *a3);

#ifdef __cplusplus
}
#endif
