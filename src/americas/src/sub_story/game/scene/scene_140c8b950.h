#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c8b950_0 s_140196350_32
#define s_140c8bac0_1 s_140196350_32
#define s_140c8bb40_0 s_140196350_32
#define s_140c8be00_0 s_140196350_32
#define s_140c8bf40_1 s_140196350_32
#define s_140c8b950_2 s_1404fb5e0_3
#define s_140c8bac0_32 s_1400065c0_32
#define s_140c8bb40_3 s_14025a090_1
#define s_140c8bcf0_1 s_140c8bb40_3
#define s_140c8bcf0_32 s_140799f90_32
#define s_140c8bf40_0 s_14035ea10_33

struct s_140c8bac0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[372];
    uint32_t f0x1c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8bac0_0) == 456, "");

struct class_1465fb960;
struct s_140196350_32;
struct s_1404fb5e0_3;
struct s_140c8bac0_0;
struct s_140196350_32;
struct s_140196350_32;
struct s_14025a090_1;
struct s_14025a090_1;
struct s_140196350_32;
struct s_14035ea10_33;
struct s_140196350_32;

extern uint8_t g_1475a4660[];
extern uint32_t g_1475a4664;
extern uint32_t g_1475a4668;
extern uint32_t g_1475a466c;

void sub_140c8b950(struct s_140c8b950_0 *a1, struct class_1465fb960 *a2, struct s_140c8b950_2 *a3);
uint64_t sub_140c8ba90(void *a1);
void sub_140c8bac0(struct s_140c8bac0_0 *a1, struct s_140c8bac0_1 *a2, uint32_t a3);
void sub_140c8bb40(struct s_140c8bb40_0 *a1, uint32_t a2, void *a3, struct s_140c8bb40_3 *a4, uint64_t a5);
void sub_140c8bcf0(void *a1, struct s_140c8bcf0_1 *a2, void *a3);
void sub_140c8bdc0(void *a1, uint64_t a2);
void sub_140c8be00(struct s_140c8be00_0 *a1, uint64_t a2, uint64_t a3);
void sub_140c8bf40(struct s_140c8bf40_0 *a1, struct s_140c8bf40_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
