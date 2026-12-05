#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fdde90_0 s_140014c20_0
#define s_140fdde90_32 s_140001440_34
#define s_140fdde90_33 s_14000b5b0_33
#define s_140fddfb0_0 s_140003c80_32

struct s_140fde0d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[8];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fde0d0_0) == 92, "");
#define s_140fde030_32 class_146628a10

struct s_140014c20_0;
struct s_140003c80_32;
struct s_140fde0d0_0;

extern uint64_t g_147bc1450;
extern uint8_t g_147bc1458[];
extern uint16_t g_147bc1460;
extern uint64_t g_147bc1468;

int32_t sub_140fdde70(struct s_140fdde90_0 *a1);
int32_t sub_140fdde80(struct s_140fdde90_0 *a1);
int32_t sub_140fdde90(struct s_140fdde90_0 *a1);
void sub_140fddfb0(struct s_140fddfb0_0 *a1, void *a2);
uint64_t sub_140fddfc0(void);
uint64_t sub_140fde030(void);
struct s_140fde0d0_0 *sub_140fde0d0(struct s_140fde0d0_0 *a1);

#ifdef __cplusplus
}
#endif
