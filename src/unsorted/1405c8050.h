#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405c80b0_0 s_14027a160_32
#define s_1405c8430_0 s_14027a160_32
#define s_1405c8520_0 s_14027a160_32
#define s_1405c8540_0 s_14027a160_32
#define s_1405c8660_0 s_14027a160_32
#define s_1405c8b30_0 s_14027a160_32
#define s_1405c91a0_0 s_1405c8050_0
#define s_1405c80b0_32 s_140001440_34
#define s_1405c8540_32 s_14000b5b0_33
#define s_1405c8660_32 s_140001440_34
#define s_1405c8660_33 s_140003ab0_36
#define s_1405c8b30_32 s_140001440_34

struct s_1405c8050_0 {
    uint8_t _pad_0x0[1160];
    uint64_t f0x488_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c8050_0) == 1168, "");
struct s_1405c8080_0 {
    uint8_t _pad_0x0[1184];
    uint8_t f0x4a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c8080_0) == 1185, "");

struct s_1405c8050_0;
struct s_1405c8080_0;
struct s_14027a160_32;
struct s_14027a160_32;
struct s_14027a160_32;
struct s_14027a160_32;
struct s_14027a160_32;
struct s_14027a160_32;
struct s_1405c8050_0;

extern uint64_t g_149090148;
extern uint32_t g_149090150;
extern uint8_t g_14999f028[];
extern uint32_t g_14999f048;
extern uint32_t g_14999f04c;
extern uint64_t g_14999f050;
extern uint32_t g_14999f07c;
extern uint32_t g_14999f080;
extern uint8_t g_14999f084[];
extern uint32_t g_14999f088;
extern uint32_t g_14999f08c;
extern uint8_t g_14999f0c4[];

void sub_1405c8050(struct s_1405c8050_0 *a1);
void sub_1405c8080(struct s_1405c8080_0 *a1);
void sub_1405c80b0(struct s_1405c80b0_0 *a1);
float sub_1405c8430(struct s_1405c8430_0 *a1, float a2, void *a3, void *a4, uint64_t a5);
float sub_1405c84c0(float a1, void *a2, void *a3, void *a4);
void sub_1405c8520(struct s_1405c8520_0 *a1, float a2, void *a3, void *a4, uint64_t a5);
void sub_1405c8540(struct s_1405c8540_0 *a1, uint128_t a2, void *a3, void *a4, uint64_t a5);
void sub_1405c8660(struct s_1405c8660_0 *a1);
void sub_1405c8b30(struct s_1405c8b30_0 *a1);
void sub_1405c8ea0(void *a1);
void sub_1405c9010(void *a1);
void sub_1405c91a0(struct s_1405c91a0_0 *a1);

#ifdef __cplusplus
}
#endif
