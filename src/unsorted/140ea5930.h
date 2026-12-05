#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ea5930_0 s_1400016d0_33
#define s_140ea5930_1 s_1400016d0_33
#define s_140ea5a00_32 s_140001440_32
#define s_140ea5a00_33 s_140218480_32

struct s_140ea5a50_0 {
    uint8_t _pad_0x0[22320];
    uint64_t f0x5730_64;
    uint32_t f0x5738_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea5a50_0) == 22332, "");
struct s_140ea5a50_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea5a50_32) == 16, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140ea5a50_0;

float sub_140ea5930(struct s_140ea5930_0 *a1, struct s_140ea5930_1 *a2);
void sub_140ea5a00(void);
int32_t sub_140ea5a50(struct s_140ea5a50_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
