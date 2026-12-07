#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409d2b10_0 s_1409d2a30_0
#define s_1409d2c20_1 s_140001440_32
#define s_1409d2c20_32 s_140003340_34
#define s_1409d2c60_1 s_140001440_32
#define s_1409d2c60_32 s_140003340_34
#define s_1409d2ca0_0 s_14006b090_0
#define s_1409d2ca0_32 s_140001550_32
#define s_1409d2ca0_33 s_140003a10_33
#define s_1409d2ca0_34 s_14006b090_34
#define s_1409d2ca0_35 s_14001b020_1

struct s_1409d2b10_32 {
    uint8_t _pad_0x0[23836];
    uint32_t f0x5d1c_32;
    uint8_t _pad_0x5d20[192];
    uint32_t f0x5de0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d2b10_32) == 24036, "");

struct s_1409d2a30_0;
struct s_140001440_32;
struct s_140001440_32;
struct s_14006b090_0;

void sub_1409d2b10(struct s_1409d2b10_0 *a1, uint64_t a2, uint64_t a3);
void sub_1409d2c20(void *a1, struct s_1409d2c20_1 *a2);
void sub_1409d2c60(void *a1, struct s_1409d2c60_1 *a2);
void sub_1409d2ca0(struct s_1409d2ca0_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
