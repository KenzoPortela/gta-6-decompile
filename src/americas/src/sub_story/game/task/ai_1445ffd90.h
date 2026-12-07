#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446000e0_0 s_1445ffef0_0
#define s_1446000e0_32 s_14001a900_38
#define s_144600170_0 s_140038aa0_36
#define s_144600260_0 s_14168bc30_0

struct s_1445ffef0_0 {
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[16];
    uint64_t f0x5c_64;
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445ffef0_0) == 112, "");
#define s_1445fff90_32 class_146628a10

struct class_14659e650;
struct class_1465ba8e0;
struct class_1466477e0;
struct s_1445ffef0_0;
struct s_1445ffef0_0;
struct s_140038aa0_36;
struct s_14168bc30_0;

extern const v256_t g_14617e6c0;
extern const v256_t g_14617e6e0;
extern const uint8_t g_1466477e0[];
extern uint64_t g_146d69ac0;
extern uint64_t g_146d69be0;
extern uint64_t g_146d6a128;
extern uint64_t g_146d6acc8;

struct class_1466477e0 *sub_1445ffd90(void);
void sub_1445ffdc0(uint64_t a1, struct class_1466477e0 *a2);
struct s_1445ffef0_0 *sub_1445ffef0(struct s_1445ffef0_0 *a1);
struct class_14659e650 *class_1466477e0__vf3(void);
uint64_t sub_1446000e0(struct s_1446000e0_0 *a1);
void sub_144600170(struct s_144600170_0 *a1);
struct class_14659e650 *sub_1446001b0(void);
struct s_1445ffef0_0 *sub_1446001c0(void);
void sub_1446001f0(uint64_t a1, struct s_1445ffef0_0 *a2);
uint64_t sub_144600200(uint64_t a1, struct s_1446000e0_0 *a2);
struct class_14659e650 *sub_144600210(void);
struct s_144600260_0 *sub_144600220(void);
void sub_144600250(uint64_t a1, struct s_144600260_0 *a2);
struct s_144600260_0 *sub_144600260(struct s_144600260_0 *a1);
struct class_14659e650 *sub_144600280(void);
void sub_144600290(uint64_t a1, struct s_144600170_0 *a2);

#ifdef __cplusplus
}
#endif
