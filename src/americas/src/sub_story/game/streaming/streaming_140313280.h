#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140313340_32 s_1400016d0_33
#define s_140313300_32 s_14022c350_32
#define s_1403132d0_32 s_140253c20_33
#define s_140313340_33 s_1400c7b00_0
#define s_140313340_34 s_1400b9980_32
#define s_140313340_35 s_1401d04d0_50

struct s_140313280_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140313280_32) == 104, "");
struct s_140313280_33 {
    uint8_t _pad_0x0[219];
    uint8_t f0xdb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140313280_33) == 220, "");
struct s_140313340_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140313340_0) == 100, "");

struct s_140313340_0;

extern uint32_t g_147c32fa0;

void sub_140313280(struct s_140313340_0 *a1);
int8_t sub_1403132d0(void);
int8_t sub_140313300(uint32_t a1);
void sub_140313340(struct s_140313340_0 *a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
