#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140437210_32 s_1400016d0_33
#define s_140437440_0 s_1400016d0_33
#define s_140437460_0 s_1400016d0_33
#define s_140437510_0 s_1400016d0_33
#define s_140437210_0 s_140007b80_0
#define s_1404372d0_32 s_140014c60_34
#define s_140437490_0 s_14007c4d0_32
#define s_140437510_32 s_1401b6170_1

struct s_1404372d0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint16_t f0xc_16;
            uint16_t f0xe_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404372d0_0) == 16, "");

struct s_140007b80_0;
struct s_1404372d0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14007c4d0_32;
struct s_1400016d0_33;

extern uint32_t g_147445e50;
extern uint64_t g_147445e58;

int8_t sub_140437210(struct s_140437210_0 *a1, uint32_t a2);
void *sub_1404372d0(struct s_1404372d0_0 *a1);
int32_t sub_140437440(struct s_140437440_0 *a1);
int32_t sub_140437460(struct s_140437460_0 *a1);
uint64_t sub_140437490(struct s_140437490_0 *a1);
uint64_t sub_1404374e0(struct s_1404372d0_0 *a1);
int32_t sub_140437510(struct s_140437510_0 *a1);

#ifdef __cplusplus
}
#endif
