#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a763e0_34 s_140325270_32
#define s_140a763e0_35 s_140325270_32

struct s_140a763e0_32 {
    uint8_t _pad_0x0[848];
    uint64_t f0x350_64;
    uint8_t _pad_0x358[16];
    uint64_t f0x368_64;
    uint64_t f0x370_64;
    uint32_t f0x378_32;
    uint8_t _pad_0x37c[142];
    uint16_t f0x40a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a763e0_32) == 1036, "");
struct s_140a763e0_33 {
    uint8_t _pad_0x0[90];
    uint16_t f0x5a_16;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a763e0_33) == 96, "");
struct s_140a763e0_36 {
    uint8_t _pad_0x0[3336];
    uint64_t f0xd08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a763e0_36) == 3344, "");
struct s_140a76500_32 {
    uint8_t _pad_0x0[912];
    uint8_t f0x390_8;
    uint8_t _pad_0x391[121];
    uint16_t f0x40a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76500_32) == 1036, "");

extern uint32_t g_14a9586b8;
extern uint64_t g_14a9586d8;
extern uint64_t g_14a9586e0;
extern uint16_t g_14a9586e8;
extern uint32_t g_14a95d0a0;
extern uint16_t g_14a95d0ac;
extern uint8_t g_14a95d0b0[];
extern uint32_t g_14a95dbf0;

int8_t sub_140a763a0(void);
void sub_140a763c0(void);
void sub_140a763e0(void);
void sub_140a76500(void);

#ifdef __cplusplus
}
#endif
