#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406bcb70_32 s_1406bc0f0_0
#define s_1406bcb70_0 s_1406bc8a0_32
#define s_1406bccb0_16 s_14003d350_38
#define s_1406bccb0_32 s_14003d350_38
#define s_1406bccd0_0 s_14004d0b0_0

struct s_1406bcc90_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[25];
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t _pad_0x23[1];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bcc90_0) == 108, "");
#define s_1406bcb70_33 class_146628a10

struct s_1406bc8a0_32;
struct s_1406bcc90_0;
struct s_14003d350_38;
struct s_14004d0b0_0;

extern uint64_t g_1476d5b90;
extern uint64_t g_149096cf8;
extern uint8_t g_149096d00[];

uint64_t sub_1406bcb70(struct s_1406bcb70_0 *a1, uint32_t a2);
void sub_1406bcc90(struct s_1406bcc90_0 *a1);
struct s_1406bccb0_16 *sub_1406bccb0(void *a1, uint8_t a2);
void sub_1406bccd0(struct s_1406bccd0_0 *a1);
void *sub_1406bcd00(uint64_t a1);

#ifdef __cplusplus
}
#endif
