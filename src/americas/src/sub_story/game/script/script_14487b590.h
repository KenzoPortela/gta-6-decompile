#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#define s_14487bec0_1 s_1400016d0_33
#define s_14487bb60_0 s_140049600_0
#define s_14487bc10_0 s_140049600_0
#define s_14487ca70_0 s_140049600_0
#define s_14487caa0_0 s_140049600_0
#define s_14487bb60_32 s_14023cbc0_0
#define s_14487c3c0_32 s_14023cbc0_0
#define s_14487b860_32 s_14023e4d0_0
#define s_14487bdf0_0 s_14023e560_33
#define s_14487b860_33 s_140240570_32
#define s_14487bdf0_33 s_1403839b0_34
#define s_14487bc10_32 s_140c3aa20_32
#define s_14487caa0_32 s_140c3aa20_32
#define s_14487b9f0_0 s_140e44b40_0
#define s_14487b9f0_32 s_140e44b40_32
#define s_14487b9f0_33 s_140e44b40_33
#define s_14487bc10_33 s_141422510_33
#define s_14487caa0_33 s_141422510_33
#define s_14487b730_32 s_14004a9e0_33
#define s_14487b780_32 s_14004a9e0_33
#define s_14487b9f0_34 s_14023f840_35
#define s_14487b9f0_35 s_140001440_32
#define s_14487bb30_16 s_140275060_33
#define s_14487bb30_32 s_140275060_33
#define s_14487bc70_0 s_140194660_32
#define s_14487bd20_0 s_141c80180_16
#define s_14487bdf0_32 s_140001440_34
#define s_14487bec0_0 s_140003730_35
#define s_14487bec0_2 s_140066da0_32
#define s_14487bf90_32 s_140108a20_32
#define s_14487bfd0_32 s_14004a9e0_33
#define s_14487c420_32 s_14023f840_40
#define s_14487c450_32 s_140060340_1
#define s_14487c4c0_32 s_1403cfa30_32
#define s_14487c4c0_33 s_14023f840_40
#define s_14487caf0_32 s_14487c740_32
#define s_14487cb30_32 s_14487c740_32
#define s_14487c740_34 s_14004cb50_0
#define s_14487c7e0_32 s_1400df830_33
#define s_14487c7f0_32 s_14023f840_40
#define s_14487c820_32 s_14000c2f0_34
#define s_14487c9c0_16 s_1400df830_33
#define s_14487c9f0_1 s_14023f840_40
#define s_14487c9f0_32 s_14133cc10_32
#define s_14487caf0_33 s_140004ce0_1
#define s_14487cb30_33 s_14487caf0_33
#define s_14487cb90_0 s_140c3a7b0_0
#define s_1401684d0_0 s_140068c00_35
#define s_142122c80_1 s_140005030_32

#define FD_SLOTS_class_1466893a0 FD_SLOTS_class_146687200 \
    fn_t vf63;
struct class_1466893a0_vtbl { FD_SLOTS_class_1466893a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466893a0_vtbl) == 512, "");
#define FD_SLOTS_class_1466897a0 FD_SLOTS_class_146687200
struct class_1466897a0_vtbl { FD_SLOTS_class_1466897a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466897a0_vtbl) == 504, "");
#define FD_FIELDS_class_1466893a0 FD_FIELDS_class_146687200 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x108_64; \
            uint8_t _pad_0x110[1]; \
            uint8_t f0x111_8; \
            uint8_t f0x112_8; \
            uint8_t f0x113_8; \
            uint8_t f0x114_8; \
            uint8_t _pad_0x115[3]; \
            uint64_t f0x118_64; \
            uint32_t f0x120_32; \
            uint8_t _pad_0x124[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x108[5]; \
            uint64_t f0x10d_64; \
        }; \
    };
struct class_1466893a0 { union { struct class_1466893a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466893a0 
#ifdef __cplusplus
int8_t vf30(); int8_t vf40(); struct class_1466893a0 * deleting_dtor(uint32_t a2); struct s_1400df830_33 * vf44(); uint64_t vf45(); void sub_14487ca70(); void vf23(); void vf41(); void vf43(struct s_14487c880_1 *a2); void vf5(); void vf53(struct s_14023f840_40 *a2, uint32_t a3); void vf63(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466893a0) == 296, "");
#define FD_FIELDS_class_1466897a0 FD_FIELDS_class_146687200
struct class_1466897a0 { union { struct class_1466897a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466897a0 
#ifdef __cplusplus
void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466897a0) == 264, "");
struct s_14487b930_16 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[28];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[12];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14487b930_16) == 192, "");
struct s_14487bb30_0 {
    uint8_t _pad_0x0[269];
    uint8_t f0x10d_8;
    uint8_t f0x10e_8;
    uint8_t _pad_0x10f[25];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14487bb30_0) == 304, "");
struct s_14487c740_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14487c740_32) == 80, "");
struct s_14487c740_33 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14487c740_33) == 184, "");
struct s_14487c880_1 {
    uint8_t _pad_0x0[2960];
    uint32_t f0xb90_32;
    uint32_t f0xb94_32;
    uint64_t f0xb98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14487c880_1) == 2976, "");
#define s_14487b780_0 class_1466854c0
#define s_14487bdf0_1 class_1466857a0
#define s_14487bfd0_0 class_1466869e0
#define s_14487caf0_0 class_1466893a0
#define s_14487cb30_0 class_1466893a0

struct class_1466869e0;
struct class_1466891a0;
struct class_1466893a0;
struct class_1466895a0;
struct class_1466897a0;
struct s_140068c00_35;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_140005030_32;
struct s_14487b930_16;
struct s_140e44b40_0;
struct s_14487bb30_0;
struct s_140049600_0;
struct s_140049600_0;
struct s_140194660_32;
struct s_141c80180_16;
struct s_14023e560_33;
#define s_14487bdf0_1 class_1466857a0
struct class_1466857a0;
struct s_140003730_35;
struct s_1400016d0_33;
struct s_140066da0_32;
struct s_14487c880_1;
struct s_1400df830_33;
struct s_14023f840_40;
struct s_140c3a7b0_0;

extern const uint8_t g_1466869e0[];
extern const uint8_t g_1466893a0[];
extern const uint8_t g_1466895a0[];
extern const uint8_t g_1466897a0[];
extern uint64_t g_146de0ac0;
extern uint64_t g_146dedd88;
extern uint64_t g_146df2b38;
extern uint64_t g_146df3828;
extern uint64_t g_146df3888;
extern uint64_t g_14abbcd70;

struct class_1466869e0 *sub_14487b590(uint64_t a1);
struct class_1466869e0 *sub_14487b650(uint64_t a1, void *a2);
int32_t sub_14487b710(struct s_1401684d0_0 *a1);
int32_t sub_14487b730(struct s_1401684d0_0 *a1);
void sub_14487b9f0(struct s_14487b9f0_0 *a1, uint32_t a2, struct s_140240750_0 *a3);
void sub_14487bb30(struct s_14487bb30_0 *a1);
void sub_14487bb60(struct s_14487bb60_0 *a1, uint64_t a2, uint8_t a3);
void sub_14487bc10(struct s_14487bc10_0 *a1, uint64_t a2);
void sub_14487bc70(struct s_14487bc70_0 *a1, void *a2);
void sub_14487bd20(struct s_14487bd20_0 *a1, void *a2);
int32_t sub_14487bdf0(struct s_14487bdf0_0 *a1, struct s_14487bdf0_1 *a2);
uint64_t sub_14487bec0(struct s_14487bec0_0 *a1, struct s_14487bec0_1 *a2, struct s_14487bec0_2 *a3);
uint64_t sub_14487bf70(void *a1, struct s_142122c80_1 *a2);
uint64_t sub_14487bf80(void *a1);
struct class_1466897a0 *sub_14487c030(uint64_t a1);
struct class_1466897a0 *sub_14487c0e0(uint64_t a1, void *a2);
struct class_1466895a0 *sub_14487c1e0(uint64_t a1);
struct class_1466895a0 *sub_14487c250(uint64_t a1, void *a2);
struct class_1466893a0 *sub_14487c540(uint64_t a1);
struct class_1466893a0 *sub_14487c600(uint64_t a1, void *a2);
void sub_14487caa0(struct class_1466893a0 *a1);
int8_t sub_14487caf0(struct class_1466893a0 *a1);
int8_t sub_14487cb30(struct class_1466893a0 *a1, void *a2);
int8_t sub_14487cb90(struct s_14487cb90_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
