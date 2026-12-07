#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bba090_0 s_1406a7ac0_0
#define s_140bb9fe0_0 s_14006e3c0_1
#define s_1406a7d60_0 s_1406a7ac0_0

struct s_140bb9fe0_1 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[164];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9fe0_1) == 220, "");

struct s_1406a7ac0_0;
struct s_1406a7ae0_0;
struct s_1406a7ac0_0;
struct s_14006e3c0_1;
struct s_140bb9fe0_1;
struct s_1406a7ac0_0;

extern uint16_t g_147b9a400;

void sub_140bb9f00(struct s_1406a7ae0_0 *a1, struct s_1406a7ac0_0 *a2);
void sub_140bb9fe0(struct s_140bb9fe0_0 *a1, struct s_140bb9fe0_1 *a2);
void sub_140bba040(struct s_1406a7d60_0 *a1, uint32_t a2);
void sub_140bba090(struct s_140bba090_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
