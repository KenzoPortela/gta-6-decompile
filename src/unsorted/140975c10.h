#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140975d90_33 s_140001440_34
#define s_140975d90_34 s_140001440_32

struct s_140975c10_0 {
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[260];
    uint8_t f0x1d4_8;
    uint8_t _pad_0x1d5[135];
    uint8_t f0x25c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140975c10_0) == 605, "");
struct s_140975d90_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[244];
    uint8_t f0xfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140975d90_0) == 253, "");
struct s_140975d90_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[152];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140975d90_32) == 164, "");
struct s_140975d90_35 {
    uint8_t _pad_0x0[592];
    uint8_t f0x250_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140975d90_35) == 593, "");

struct s_140975c10_0;
struct s_140975d90_0;

extern uint32_t g_1490a17f0;
extern uint8_t g_1490a1800[];
extern uint8_t g_1490a1808[];
extern uint8_t g_14a49c560[];
extern uint8_t g_14a49d8e8[];
extern uint32_t g_14a49ec70;

void sub_140975c10(struct s_140975c10_0 *a1);
int32_t sub_140975c70(uint64_t a1);
void sub_140975cd0(uint32_t a1);
void sub_140975d90(struct s_140975d90_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
