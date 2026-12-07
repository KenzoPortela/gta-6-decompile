#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fe0070_3 s_14010e250_32
#define s_144fdffd0_0 s_144fdfd70_0
#define s_144fe0020_0 s_144fdfd70_0
#define s_144fe0020_32 s_140001140_32
#define s_144fe0020_33 s_140001140_32

struct s_144fdfd70_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fdfd70_0) == 24, "");
struct s_144fdfd70_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fdfd70_32) == 64, "");
struct s_144fdfd70_33 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[15];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fdfd70_33) == 72, "");
struct s_144fdffd0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fdffd0_32) == 16, "");
struct s_144fdffd0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fdffd0_33) == 16, "");

struct s_144fdfd70_0;
struct s_144fdfd70_0;
struct s_144fdfd70_0;
struct s_14010e250_32;

void sub_144fdfd70(struct s_144fdfd70_0 *a1, uint32_t a2, uint64_t a3);
uint64_t sub_144fdffd0(struct s_144fdffd0_0 *a1);
void sub_144fe0020(struct s_144fe0020_0 *a1, uint8_t a2);
void sub_144fe0070(void *a1, uint8_t a2, uint8_t a3, struct s_144fe0070_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
