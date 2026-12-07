#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141307020_32 s_1400016d0_33
#define s_141306fe0_32 s_1402112f0_0
#define s_141307020_0 s_1402112f0_0
#define s_1413070e0_32 s_1402112f0_0
#define s_141306b90_32 s_140001440_34
#define s_141306b90_33 s_140001440_32
#define s_141306b90_34 s_1400019e0_34
#define s_141306b90_35 s_140001440_34
#define s_141307020_34 s_14054b070_34
#define s_141307020_38 s_14054b070_34

struct s_141307020_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141307020_33) == 1096, "");
struct s_141307020_35 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141307020_35) == 1096, "");
struct s_141307020_36 {
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141307020_36) == 640, "");
struct s_141307020_37 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141307020_37) == 1096, "");
struct s_141307020_39 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141307020_39) == 1096, "");
struct s_141307020_40 {
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141307020_40) == 632, "");

struct s_1402112f0_0;

extern uint8_t g_147c2e010[];
extern uint32_t g_147c2e014;
extern uint32_t g_147c2e018;
extern uint64_t g_147c2e020;
extern uint64_t g_147c2e028;
extern uint8_t g_147c2e430[];
extern uint32_t g_147c2e44c;
extern uint32_t g_147c2e450;
extern uint32_t g_147c2e454;
extern uint32_t g_147c2e458;
extern uint32_t g_147c2e45c;
extern uint32_t g_147c2e460;
extern uint32_t g_147c2e464;
extern uint32_t g_149dc5588;

void sub_141306b80(void);
void sub_141306b90(void);
void sub_141306fe0(uint32_t a1, uint32_t a2);
int32_t sub_141307020(struct s_141307020_0 *a1);
float sub_1413070e0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
