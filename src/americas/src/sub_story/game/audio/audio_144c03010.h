#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c03030_0 s_1400016d0_33
#define s_144c03030_33 s_1400016d0_33
#define s_144c03280_0 s_1400016d0_33
#define s_144c03280_1 s_1400016d0_33
#define s_144c03030_1 s_140007b80_0
#define s_144c03030_32 s_140001550_32
#define s_144c03030_34 s_140007210_32
#define s_144c03030_35 s_140001550_33
#define s_144c03280_32 s_140567e60_35
#define s_144c03280_33 s_1402d18b0_33
#define s_144c03280_34 s_1400b6b80_33
#define s_144c033a0_32 s_140001550_32
#define s_144c033a0_33 s_140001550_33
#define s_144c033a0_34 s_1402468d0_37
#define s_141b61240_0 s_1400016d0_33

struct s_144c03260_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c03260_0) == 24, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140007b80_0;
struct s_144c03260_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint64_t g_14a9ec968;
extern uint32_t g_14a9ec970;
extern uint32_t g_14a9ec974;
extern uint64_t g_14a9ec978;
extern uint64_t g_14a9ec988;
extern uint64_t g_14a9ec990;
extern uint8_t g_14a9ec998[];
extern uint32_t g_14a9ec9a0;
extern uint64_t g_14a9ec9a8;
extern uint32_t g_14a9ec9b0;
extern uint32_t g_14a9ec9b4;
extern uint64_t g_14a9ec9b8;
extern uint64_t g_14a9ec9c8;
extern uint64_t g_14a9ec9d0;
extern uint8_t g_14a9ec9d8[];
extern uint32_t g_14a9ec9e0;

void sub_144c03010(struct s_144c03030_0 *a1, void *a2, int32_t a3);
void sub_144c03030(struct s_144c03030_0 *a1, struct s_144c03030_1 *a2, int32_t a3, uint8_t a4);
uint64_t sub_144c03250(void);
void sub_144c03260(struct s_144c03260_0 *a1);
void sub_144c03280(struct s_144c03280_0 *a1, struct s_144c03280_1 *a2, uint8_t a3, uint32_t a4);
void sub_144c033a0(struct s_141b61240_0 *a1, int32_t a2);
uint64_t sub_144c034b0(void);

#ifdef __cplusplus
}
#endif
