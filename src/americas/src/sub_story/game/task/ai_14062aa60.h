#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14062ae70_0 s_14005a470_0
#define s_14062b420_0 s_14005a470_0
#define s_14062aa60_32 s_140001550_32
#define s_14062aa60_33 s_140003a10_33
#define s_14062aa60_34 s_1400313f0_36
#define s_14062aaf0_32 s_140001550_33
#define s_14062aaf0_33 s_14003aff0_32
#define s_14062ac30_32 s_14005a760_32
#define s_14062ac30_33 s_14005a760_32

struct s_14062aaf0_0 {
    uint8_t _pad_0x0[643872];
    uint64_t f0x9d320_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062aaf0_0) == 643880, "");
struct s_14062ac30_0 {
    uint8_t _pad_0x0[176544];
    uint64_t f0x2b1a0_64;
    uint64_t f0x2b1a8_64;
    uint8_t _pad_0x2b1b0[8];
    uint64_t f0x2b1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062ac30_0) == 176576, "");

struct s_14062aaf0_0;
struct s_14062ac30_0;
struct s_14005a470_0;
struct s_14005a470_0;

extern uint16_t g_147c821d0;
extern uint16_t g_147c821fc;
extern uint16_t g_147c821fe;
extern uint8_t g_147c82200[];
extern uint16_t g_147c82202;
extern uint16_t g_147c82206;
extern uint16_t g_147c8220a;
extern uint16_t g_147c8220c;
extern uint8_t g_147c8226a;
extern uint64_t g_1492db3b0;

void sub_14062aa60(struct s_14062aaf0_0 *a1);
void sub_14062aaf0(struct s_14062aaf0_0 *a1, void *a2);
void sub_14062ac30(struct s_14062ac30_0 *a1, void *a2);
void sub_14062ae70(struct s_14062ae70_0 *a1, void *a2);
int32_t sub_14062b420(struct s_14062b420_0 *a1);
int8_t sub_14062b460(void);
int32_t sub_14062b470(uint64_t a1);

#ifdef __cplusplus
}
#endif
