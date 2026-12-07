#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cf93a0_32 s_140001440_32
#define s_142cf9430_32 s_14000bb80_33
#define s_142cf9430_33 s_140057c80_38
#define s_142cf94b0_0 s_140001440_32
#define s_142cf94b0_32 s_142cf94b0_16
#define s_142cf94e0_32 s_14041b7e0_36
#define s_142cf94e0_33 s_1401329f0_0
#define s_142cf94e0_34 s_140003340_34
#define s_142cf9580_32 s_14000bb80_33
#define s_142cf9580_33 s_140003730_35

struct s_142cf93a0_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[664];
    uint32_t f0x2f8_32;
    uint8_t _pad_0x2fc[84];
    uint32_t f0x350_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cf93a0_0) == 852, "");
struct s_142cf94b0_16 {
    uint8_t _pad_0x0[3932];
    uint32_t f0xf5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cf94b0_16) == 3936, "");

struct s_142cf93a0_0;
struct s_140001440_32;

extern uint32_t g_149dc552c;

float sub_142cf93a0(struct s_142cf93a0_0 *a1, struct s_142cf94b0_0 *a2);
float sub_142cf9430(void *a1);
void sub_142cf94b0(struct s_142cf94b0_0 *a1);
void sub_142cf94e0(uint32_t a1);
float sub_142cf9580(void *a1);
float sub_142cf9600(void);

#ifdef __cplusplus
}
#endif
