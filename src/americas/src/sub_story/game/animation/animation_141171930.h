#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141171db0_33 s_140f94dd0_1
#define s_141171930_32 s_14003ef50_32
#define s_141171930_34 s_140040480_0
#define s_141171db0_0 s_141171930_35
#define s_141171930_37 s_14014ede0_37
#define s_141171db0_32 s_141171930_37
#define s_141171db0_34 s_14003bf10_33

struct s_141171930_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141171930_33) == 24, "");
struct s_141171930_35 {
    uint8_t _pad_0x0[172];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[17];
    uint8_t f0xc1_8;
    uint8_t _pad_0xc2[6];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141171930_35) == 208, "");
struct s_141171930_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141171930_36) == 24, "");
struct s_141171d50_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141171d50_32) == 24, "");
struct s_141171db0_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141171db0_35) == 24, "");
struct s_141171db0_36 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141171db0_36) == 24, "");

struct s_141171930_35;

extern uint32_t g_149e56ee8;
extern uint8_t g_149e56f08[];
extern uint8_t g_149e56f10[];
extern uint8_t g_149e57108[];
extern uint8_t g_149e57110[];
extern uint8_t g_149e57118[];
extern uint32_t g_149e57318;
extern uint8_t g_149edd98f[];

void sub_141171930(void);
void sub_141171d50(void *a1);
int8_t sub_141171db0(struct s_141171db0_0 *a1);
void sub_141171f30(void *a1);

#ifdef __cplusplus
}
#endif
