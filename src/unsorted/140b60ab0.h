#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b60ab0_0 s_140070be0_0
#define s_140b60c10_0 s_140037f30_1

struct s_140b60b00_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint32_t f0xa_32;
    uint16_t f0xe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b60b00_0) == 16, "");

struct s_140070be0_0;
struct s_140b60b00_0;
struct s_140037f30_1;

extern uint64_t g_1471b6390;
extern uint8_t g_1471b9551[];
extern uint8_t g_1471b9555[];
extern uint16_t g_1471b9558;
extern uint8_t g_1471b955c;
extern uint16_t g_1471b955e;
extern uint64_t g_1471c0f00;
extern uint64_t g_1471c0f08;
extern uint16_t g_1471c0f0c;
extern uint16_t g_1471c0f0e;

void sub_140b60ab0(struct s_140b60ab0_0 *a1);
void sub_140b60b00(struct s_140b60b00_0 *a1);
void sub_140b60c10(struct s_140b60c10_0 *a1);
void sub_140b60c30(void *a1);
void sub_140b60c60(void *a1);
int32_t sub_140b60c90(void);

#ifdef __cplusplus
}
#endif
