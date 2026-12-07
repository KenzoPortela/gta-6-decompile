#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14277c990_16 s_1401338a0_32
#define s_14277c990_32 s_1401338a0_32
#define s_14277ca20_32 s_1401338a0_32

struct s_14277c990_0 {
    uint8_t _pad_0x0[4096];
    uint32_t f0x1000_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14277c990_0) == 4100, "");
struct s_14277cab0_0 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[2];
    uint16_t f0x1da_16;
    uint8_t _pad_0x1dc[4];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[2];
    uint16_t f0x1ea_16;
    uint8_t _pad_0x1ec[4];
    uint64_t f0x1f0_64;
    uint8_t _pad_0x1f8[2];
    uint16_t f0x1fa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14277cab0_0) == 508, "");

struct class_14659e650;
struct s_141aecec0_0;
struct s_14277c990_0;
struct s_14277cab0_0;

extern uint64_t g_14690cdf0;

int8_t sub_14277c960(uint64_t a1, uint64_t a2);
void sub_14277c980(void);
void sub_14277c990(struct s_14277c990_0 *a1);
void sub_14277ca20(void *a1);
void sub_14277cab0(struct s_14277cab0_0 *a1);
void sub_14277cb20(uint64_t a1);
struct class_14659e650 *sub_14277cc80(void);
void sub_14277cc90(uint64_t a1, struct s_141aecec0_0 *a2);
void sub_14277cca0(uint64_t a1, struct s_14277cab0_0 *a2);

#ifdef __cplusplus
}
#endif
