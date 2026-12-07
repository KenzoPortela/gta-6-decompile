#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/physics/physics_1413c0d40.h"

#define FD_SLOTS_class_14651c7e0 FD_SLOTS_class_14668a250
struct class_14651c7e0_vtbl { FD_SLOTS_class_14651c7e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651c7e0_vtbl) == 160, "");
#define FD_SLOTS_class_14667b780 FD_SLOTS_class_14667af70
struct class_14667b780_vtbl { FD_SLOTS_class_14667b780 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667b780_vtbl) == 208, "");
#define FD_SLOTS_class_14667bc70 FD_SLOTS_class_14667af70
struct class_14667bc70_vtbl { FD_SLOTS_class_14667bc70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667bc70_vtbl) == 208, "");
#define FD_FIELDS_class_14651c7e0 FD_FIELDS_class_14668a250 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x28_64; \
            uint64_t f0x30_64; \
            uint64_t f0x38_64; \
            uint64_t f0x40_64; \
            uint64_t f0x48_64; \
            uint64_t f0x50_64; \
            uint64_t f0x58_64; \
            uint64_t f0x60_64; \
            uint64_t f0x68_64; \
            uint64_t f0x70_64; \
            uint64_t f0x78_64; \
            uint64_t f0x80_64; \
            uint64_t f0x88_64; \
            uint64_t f0x90_64; \
            uint64_t f0x98_64; \
            uint64_t f0xa0_64; \
            uint64_t f0xa8_64; \
            uint64_t f0xb0_64; \
            uint64_t f0xb8_64; \
            uint64_t f0xc0_64; \
            uint64_t f0xc8_64; \
            uint64_t f0xd0_64; \
            uint64_t f0xd8_64; \
            uint64_t f0xe0_64; \
            uint64_t f0xe8_64; \
            uint64_t f0xf0_64; \
            uint64_t f0xf8_64; \
            uint64_t f0x100_64; \
            uint64_t f0x108_64; \
            uint64_t f0x110_64; \
            uint64_t f0x118_64; \
            uint64_t f0x120_64; \
            uint64_t f0x128_64; \
            uint64_t f0x130_64; \
            uint64_t f0x138_64; \
            uint64_t f0x140_64; \
            uint64_t f0x148_64; \
            uint64_t f0x150_64; \
            uint64_t f0x158_64; \
            uint64_t f0x160_64; \
            uint64_t f0x168_64; \
            uint64_t f0x170_64; \
            uint64_t f0x178_64; \
            uint64_t f0x180_64; \
            uint64_t f0x188_64; \
            uint64_t f0x190_64; \
            uint64_t f0x198_64; \
            uint64_t f0x1a0_64; \
            uint64_t f0x1a8_64; \
            uint64_t f0x1b0_64; \
            uint64_t f0x1b8_64; \
            uint64_t f0x1c0_64; \
            uint64_t f0x1c8_64; \
            uint64_t f0x1d0_64; \
            uint64_t f0x1d8_64; \
            uint64_t f0x1e0_64; \
            uint64_t f0x1e8_64; \
            uint64_t f0x1f0_64; \
            uint64_t f0x1f8_64; \
            uint64_t f0x200_64; \
            uint64_t f0x208_64; \
            uint64_t f0x210_64; \
            uint64_t f0x218_64; \
            uint64_t f0x220_64; \
            uint64_t f0x228_64; \
            uint64_t f0x230_64; \
            uint64_t f0x238_64; \
            uint64_t f0x240_64; \
            uint64_t f0x248_64; \
            uint64_t f0x250_64; \
            uint64_t f0x258_64; \
            uint64_t f0x260_64; \
            uint64_t f0x268_64; \
            uint64_t f0x270_64; \
            uint64_t f0x278_64; \
            uint64_t f0x280_64; \
            uint64_t f0x288_64; \
            uint64_t f0x290_64; \
            uint64_t f0x298_64; \
            uint64_t f0x2a0_64; \
            uint64_t f0x2a8_64; \
            uint64_t f0x2b0_64; \
            uint64_t f0x2b8_64; \
            uint64_t f0x2c0_64; \
            uint64_t f0x2c8_64; \
            uint64_t f0x2d0_64; \
            uint64_t f0x2d8_64; \
            uint64_t f0x2e0_64; \
            uint64_t f0x2e8_64; \
            uint64_t f0x2f0_64; \
            uint64_t f0x2f8_64; \
            uint64_t f0x300_64; \
            uint64_t f0x308_64; \
            uint64_t f0x310_64;  \
            uint64_t f0x318_64; \
            uint64_t f0x320_64; \
            uint64_t f0x328_64; \
            uint64_t f0x330_64; \
            uint64_t f0x338_64; \
            uint64_t f0x340_64; \
            uint64_t f0x348_64; \
            uint64_t f0x350_64; \
            uint64_t f0x358_64; \
            uint64_t f0x360_64; \
            uint64_t f0x368_64; \
            uint64_t f0x370_64;  \
            uint32_t f0x378_32; \
            uint8_t _pad_0x37c[4]; \
            uint32_t f0x380_32; \
            uint8_t _pad_0x384[3]; \
            uint8_t f0x387_8; \
            uint64_t f0x388_64;  \
            uint16_t f0x390_16; \
            uint16_t f0x392_16; \
            uint8_t _pad_0x394[4]; \
            uint64_t f0x398_64;  \
            uint64_t f0x3a0_64; \
            uint64_t f0x3a8_64; \
            uint16_t f0x3b0_16; \
            uint16_t f0x3b2_16; \
            uint8_t _pad_0x3b4[4]; \
            uint32_t f0x3b8_32; \
            uint32_t f0x3bc_32; \
            uint64_t f0x3c0_64;  \
            uint64_t f0x3c8_64; \
            uint16_t f0x3d0_16; \
            uint16_t f0x3d2_16; \
            uint8_t _pad_0x3d4[4]; \
            uint32_t f0x3d8_32; \
            uint8_t _pad_0x3dc[44]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x28[863]; \
            uint64_t f0x387_64; \
            uint8_t _pad1_0x38f[33]; \
            uint32_t f0x3b0_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x28[868]; \
            uint64_t f0x38c_64; \
        }; \
    };
struct class_14651c7e0 { union { struct class_14651c7e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651c7e0 
#ifdef __cplusplus
int32_t vf16(void *a2); int32_t vf9(uint64_t a2); struct class_14639df50 * vf14(void *a2); struct class_14651c7e0 * ctor(); struct class_14651c7e0 * deleting_dtor(uint32_t a2); struct class_14651c7e0 * vf2(); uint64_t vf1(); uint64_t vf10(); uint64_t vf3(void *a2); uint64_t vf4(uint64_t a2); void * vf11(void *a2, uint64_t a3); void dtor(); void vf5(void *a2, int32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651c7e0) == 1032, "");
#define FD_FIELDS_class_14667b780 FD_FIELDS_class_14667af70
struct class_14667b780 { union { struct class_14667b780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667b780 
#ifdef __cplusplus
struct class_14667b780 * ctor(); struct class_14667b780 * ctor_2(); uint128_t vf20(uint64_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667b780) == 408, "");
#define FD_FIELDS_class_14667bc70 FD_FIELDS_class_14667af70
struct class_14667bc70 { union { struct class_14667bc70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667bc70 
#ifdef __cplusplus
float vf24(); int8_t vf16(struct class_14667b360 *a2, struct s_140026270_2 *a3, void *a4); int8_t vf23(struct s_1402bc310_32 *a2); struct class_14667bc70 * ctor(); struct class_14667bc70 * ctor_2(); uint128_t vf20(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667bc70) == 408, "");

struct class_14667c1b0;

extern uint64_t g_149e4ec68;
extern uint64_t g_149e4ec78;
extern uint64_t g_149e4ec80;

void sub_14017df60(void *a1, struct class_14667c1b0 *a2);

#ifdef __cplusplus
}
#endif
