#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446980e0_32 s_1400016d0_33
#define s_144697aa0_36 s_14002fc40_0
#define s_1446982a0_1 s_1443b9620_32
#define s_1446979f0_32 s_140001440_32
#define s_144697a30_32 s_140055dd0_32
#define s_144697aa0_1 s_140001440_32
#define s_144697aa0_32 s_140001550_32
#define s_144697aa0_33 s_142964d80_0
#define s_144697aa0_34 s_140003a10_33
#define s_144697aa0_35 s_140315c00_34
#define s_1446982a0_0 s_1400044d0_16
#define s_1443b9620_32 s_140001440_32
#define s_145224ba0_1 s_1400016d0_33

struct s_1446979f0_33 {
    uint8_t _pad_0x0[301];
    uint16_t f0x12d_16;
    uint8_t f0x12f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446979f0_33) == 304, "");
struct s_144697e10_32 {
    uint8_t _pad_0x0[756];
    union { uint32_t f0x2f4_32; float f0x2f4_f32; };
    uint8_t _pad_0x2f8[24];
    uint8_t f0x310_8;
    uint8_t _pad_0x311[23];
    uint8_t f0x328_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144697e10_32) == 809, "");
struct s_1446981c0_32 {
    uint8_t _pad_0x0[756];
    union { uint32_t f0x2f4_32; float f0x2f4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446981c0_32) == 760, "");
#define s_1446980e0_0 class_1465f5630
#define s_144697d30_0 class_14665ef00
#define s_144697e10_0 class_14665ef00
#define s_1446981c0_0 class_14665ef00

struct class_14665ef00;
struct s_140001440_32;
struct s_1400044d0_16;
struct s_140001440_32;
struct s_1400016d0_33;

extern uint32_t g_149e3f7e8;
extern uint32_t g_149e3f7ec;
extern uint32_t g_149e3f7f0;

uint64_t sub_144697d30(struct class_14665ef00 *a1);
void sub_144697e10(struct class_14665ef00 *a1);
int8_t sub_144698070(void *a1, void *a2);
__regs_t sub_1446980e0(struct class_14665ef00 *a1);
uint64_t sub_1446981c0(struct class_14665ef00 *a1, uint128_t a2);
uint64_t sub_1446982a0(struct s_1446982a0_0 *a1, struct s_1446982a0_1 *a2);
void sub_144698370(struct class_14665ef00 *a1);
int32_t sub_1446983a0(struct class_14665ef00 *a1, struct s_144697aa0_1 *a2);

#ifdef __cplusplus
}
#endif
