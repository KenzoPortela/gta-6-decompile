#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"
#define s_140090d20_34 s_140071dc0_0
#define s_140090d20_33 s_14000b5b0_33

#define FD_SLOTS_class_14652ba50 FD_SLOTS_class_14652b870
struct class_14652ba50_vtbl { FD_SLOTS_class_14652ba50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652ba50_vtbl) == 160, "");
#define FD_FIELDS_class_14652ba50 FD_FIELDS_class_14652b870 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0xa8_32; \
            uint32_t f0xac_32; \
            uint64_t f0xb0_64; \
            uint32_t f0xb8_32; \
            uint32_t f0xbc_32; \
            uint64_t f0xc0_64; \
            uint32_t f0xc8_32; \
            uint32_t f0xcc_32; \
            uint64_t f0xd0_64; \
            uint32_t f0xd8_32; \
            uint8_t _pad_0xdc[4]; \
            uint32_t f0xe0_32; \
            uint32_t f0xe4_32; \
            uint64_t f0xe8_64;  \
            uint8_t f0xf0_8; \
            uint8_t _pad_0xf1[1]; \
            uint8_t f0xf2_8; \
            uint8_t f0xf3_8; \
            uint8_t _pad_0xf4[4]; \
            uint32_t f0xf8_32; \
            uint32_t f0xfc_32; \
            uint64_t f0x100_64;  \
            uint32_t f0x108_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xa8[72]; \
            uint32_t f0xf0_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0xa8[74]; \
            uint16_t f0xf2_16; \
        }; \
    };
struct class_14652ba50 { union { struct class_14652ba50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652ba50 
#ifdef __cplusplus
int32_t vf11(struct s_140d880e0_1 *a2, struct s_1400016d0_33 *a3, uint32_t a4, uint64_t a5); int32_t vf9(struct s_14018a000_1 *a2); struct class_14652ba50 * ctor_2(struct s_1400f4bb0_1 *a2, void *a3, uint8_t a4); struct class_14652ba50 * vf0(uint32_t a2); uint64_t vf7(); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652ba50) == 268, "");
struct s_140090d20_32 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140090d20_32) == 88, "");

struct class_14652ba50;

extern uint8_t g_14927f938;
extern uint8_t g_14a9ec598;

int32_t class_14652ba50__vf6(struct class_14652ba50 *self);

#ifdef __cplusplus
}
#endif
