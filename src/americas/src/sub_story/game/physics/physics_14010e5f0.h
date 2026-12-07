#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#define s_14010e5f0_32 s_140001550_32
#define s_14010e5f0_33 s_140003a10_33
#define s_14010e5f0_34 s_140003fc0_33

#define FD_SLOTS_class_1465a04e0 FD_SLOTS_class_1465a1bc0 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1465a04e0_vtbl { FD_SLOTS_class_1465a04e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a04e0_vtbl) == 80, "");
#define FD_FIELDS_class_1465a04e0 FD_FIELDS_class_1465a1bc0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x48_64; \
            uint64_t f0x50_64; \
            uint64_t f0x58_64; \
            uint64_t f0x60_64; \
            uint8_t _pad_0x68[16]; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[4]; \
            uint64_t f0x80_64; \
            uint8_t f0x88_8; \
            uint8_t _pad_0x89[1031]; \
            uint32_t f0x490_32; \
            uint8_t _pad_0x494[4]; \
            uint64_t f0x498_64;  \
            uint16_t f0x4a0_16; \
            uint16_t f0x4a2_16; \
            uint8_t _pad_0x4a4[4]; \
            uint32_t f0x4a8_32; \
            uint8_t f0x4ac_8; \
            uint8_t f0x4ad_8; \
            uint8_t _pad_0x4ae[2]; \
            uint32_t f0x4b0_32; \
            uint32_t f0x4b4_32; \
            uint8_t f0x4b8_8; \
            uint8_t f0x4b9_8; \
            uint8_t f0x4ba_8; \
            uint8_t f0x4bb_8; \
            uint8_t f0x4bc_8; \
            uint8_t f0x4bd_8; \
            uint8_t _pad_0x4be[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x48[1112]; \
            uint32_t f0x4a0_32; \
            uint8_t _pad1_0x4a4[8]; \
            uint32_t f0x4ac_32; \
            uint8_t _pad1_0x4b0[6]; \
            uint64_t f0x4b6_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x48[1124]; \
            uint64_t f0x4ac_64; \
            uint8_t _pad2_0x4b4[4]; \
            uint16_t f0x4b8_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x48[1136]; \
            uint32_t f0x4b8_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad4_0x48[1137]; \
            uint32_t f0x4b9_32; \
        }; \
    };
struct class_1465a04e0 { union { struct class_1465a04e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a04e0 
#ifdef __cplusplus
int32_t vf1(uint32_t a2); int32_t vf4(); int32_t vf5(struct s_14027aab0_32 *a2, int32_t a3, uint64_t a4); int32_t vf7(); int32_t vf9(void *a2); int8_t vf2(); int8_t vf8(); struct class_1465a04e0 * ctor(uint64_t a2, struct s_1400c87d0_33 *a3); struct class_1465a04e0 * deleting_dtor(uint32_t a2); void dtor(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a04e0) == 1216, "");
#define s_14010e5f0_0 class_1465a04e0

struct class_1465a04e0;

void sub_14010e5f0(struct class_1465a04e0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
