#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c371e0_0 s_14074bad0_0
#define s_140c37410_0 s_14074bad0_0
#define s_140c37480_0 s_14074bad0_0
#define s_140c371e0_32 s_140b5f150_37
#define s_140c371e0_33 s_14024d4b0_34
#define s_140c373a0_32 s_140057970_32
#define s_140c37480_32 s_14036c0e0_0

struct s_140c37410_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[220];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c37410_32) == 232, "");

struct s_14074bad0_0;
struct s_14074bad0_0;
struct s_14074bad0_0;

extern uint8_t g_148fe3f58[];
extern uint64_t g_148fe3f60;
extern uint32_t g_148fe3f6c;
extern uint64_t g_148fe3f70;
extern uint64_t g_148fe3fb8;
extern uint16_t g_148fe3fc0;

int32_t sub_140c371e0(struct s_140c371e0_0 *a1);
void *sub_140c373a0(uint32_t a1);
void *sub_140c37410(struct s_140c37410_0 *a1, uint32_t a2);
int8_t sub_140c37480(struct s_140c37480_0 *a1);
int8_t sub_140c374b0(uint32_t a1, void *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
