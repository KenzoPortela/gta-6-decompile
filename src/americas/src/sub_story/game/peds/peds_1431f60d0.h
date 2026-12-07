#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_142005950.h"
#define s_1431f60d0_0 s_140268300_33
#define s_1431f6290_0 s_1431f55a0_0
#define s_1431f6310_0 s_1431f5620_0
#define s_1431b8800_3 s_1400095e0_32

#define FD_SLOTS_class_1463d8840 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_1463d8840_vtbl { FD_SLOTS_class_1463d8840 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8840_vtbl) == 104, "");
#define FD_SLOTS_class_1463d88b0 FD_SLOTS_class_1463d7530 \
    fn_t vf12;
struct class_1463d88b0_vtbl { FD_SLOTS_class_1463d88b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d88b0_vtbl) == 104, "");
#define FD_FIELDS_class_1463d8840 \
    uint8_t _pad_0x8[48]; \
    uint32_t f0x38_32; \
    uint8_t f0x3c_8;
struct class_1463d8840 { union { struct class_1463d8840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d8840 
#ifdef __cplusplus
uint64_t vf12(struct class_1463d5c40 *a2, struct s_1400095e0_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8840) == 61, "");
#define FD_FIELDS_class_1463d88b0 FD_FIELDS_class_1463d7530 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint8_t _pad_0x20[16]; \
            uint16_t f0x30_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1463d88b0 { union { struct class_1463d88b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d88b0 
#ifdef __cplusplus
struct class_1463d88b0 * ctor(uint64_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d88b0) == 50, "");
#define s_1431f60d0_32 class_146628a10
#define s_1431f61c0_32 class_146628a10

struct class_1463d8840;
struct class_1463d88b0;
#define s_1431b8800_0 class_1463d5c40
struct class_1463d5c40;
struct s_1400095e0_32;
struct s_140268300_33;
struct s_1431f55a0_0;
struct s_1431f5620_0;

extern const uint8_t g_1463d8840[];
extern const uint8_t g_1463d88b0[];

struct class_1463d88b0 *sub_1431f60d0(struct s_1431f60d0_0 *a1);
struct class_1463d88b0 *sub_1431f61c0(struct class_1463d88b0 *a1, uint32_t a2);
void sub_1431f6290(struct s_1431f6290_0 *a1);
uint64_t sub_1431f6310(struct s_1431f6310_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
