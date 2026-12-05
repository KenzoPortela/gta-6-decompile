#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b87ce0_32 s_140075480_35
#define s_140b87ce0_33 s_14034c5a0_0
#define s_140b87ce0_34 s_140003fc0_0
#define s_140b87ea0_16 s_1402ad380_34
#define s_140b87ea0_32 s_1402ad380_34
#define s_140b87f00_32 s_14031c590_0

struct s_140b87f00_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b87f00_0) == 40, "");

struct s_1402ad380_34;
struct s_140b87f00_0;

extern uint8_t g_148d3b860[];
extern uint8_t g_148d3b868[];
extern uint8_t g_148d3b900[];
extern uint8_t g_148d3b938[];
extern uint32_t g_148d3b980;
extern uint32_t g_148d3b990;
extern uint8_t g_148d3ba00[];

int8_t sub_140b87cd0(void);
uint64_t sub_140b87ce0(void);
struct s_140b87ea0_16 *sub_140b87ea0(void);
void *sub_140b87f00(struct s_140b87f00_0 *a1);

#ifdef __cplusplus
}
#endif
