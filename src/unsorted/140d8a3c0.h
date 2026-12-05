#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d8a3c0_32 s_14007cb10_32
#define s_140d8a430_32 s_1401f7500_146
#define s_1409d25f0_1 s_1409d1f80_0

struct s_140d8a430_0 {
    uint8_t _pad_0x0[1364];
    uint32_t f0x554_32;
    uint64_t f0x558_64;
    uint8_t _pad_0x560[88];
    uint64_t f0x5b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8a430_0) == 1472, "");
#define s_140d8a3c0_0 class_146627e80

struct class_146627e80;
struct s_1409d1f80_0;
struct s_140d8a430_0;

void sub_140d8a3c0(struct class_146627e80 *a1, uint64_t a2, uint64_t a3, struct s_1409d25f0_1 *a4);
void sub_140d8a430(struct s_140d8a430_0 *a1, uint64_t a2, uint64_t a3, struct s_1409d25f0_1 *a4);

#ifdef __cplusplus
}
#endif
