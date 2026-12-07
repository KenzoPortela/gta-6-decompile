#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#define s_14406cc20_2 s_1400c87d0_33

#define FD_SLOTS_class_1465a03d0 FD_SLOTS_class_1465a1bc0 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1465a03d0_vtbl { FD_SLOTS_class_1465a03d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a03d0_vtbl) == 80, "");
#define FD_FIELDS_class_1465a03d0 FD_FIELDS_class_1465a1bc0 \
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
            uint32_t f0x494_32; \
            uint8_t f0x498_8; \
            uint8_t f0x499_8; \
            uint8_t _pad_0x49a[2]; \
            uint32_t f0x49c_32; \
            uint32_t f0x4a0_32; \
            uint8_t _pad_0x4a4[1]; \
            uint8_t f0x4a5_8; \
            uint8_t f0x4a6_8; \
            uint8_t f0x4a7_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x48[1104]; \
            uint32_t f0x498_32; \
            uint8_t _pad1_0x49c[9]; \
            uint16_t f0x4a5_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x48[1104]; \
            uint64_t f0x498_64; \
            uint8_t _pad2_0x4a0[6]; \
            uint16_t f0x4a6_16; \
        }; \
    };
struct class_1465a03d0 { union { struct class_1465a03d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a03d0 
#ifdef __cplusplus
int32_t vf1(uint32_t a2); int32_t vf5(struct s_14027aab0_32 *a2, int32_t a3, uint32_t a4); int8_t vf2(); struct class_1465a03d0 * ctor(uint64_t a2, struct s_1400c87d0_33 *a3); struct class_1465a03d0 * deleting_dtor(uint32_t a2); void dtor(); void vf3(); void vf4(); void vf7(); void vf9(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a03d0) == 1192, "");

struct class_1465a03d0;
struct s_1400c87d0_33;

extern const uint8_t g_1465a03d0[];


#ifdef __cplusplus
}
#endif
