#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a9cd70_1 s_140004430_0
#define s_140a9cd70_32 s_140032520_39
#define s_140a9cef0_32 s_140001550_32
#define s_140a9cef0_33 s_140003a10_33
#define s_140a9cef0_34 s_140046740_34

struct s_140a9cd70_0 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[88];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9cd70_0) == 228, "");

struct s_140a9cd70_0;
struct s_140004430_0;

void sub_140a9cd70(struct s_140a9cd70_0 *a1, struct s_140a9cd70_1 *a2);
int32_t sub_140a9cef0(void);

#ifdef __cplusplus
}
#endif
