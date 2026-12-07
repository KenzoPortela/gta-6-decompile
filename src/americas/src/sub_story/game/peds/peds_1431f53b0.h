#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_142005950.h"
#define s_1431f53b0_0 s_140268300_33
#define s_1431f5920_0 s_14003d350_38
#define s_1431f5930_0 s_140b5f150_37
#define s_1431f5990_0 s_1400b6b80_33
#define s_1431b8740_1 s_1400095e0_32

#define FD_SLOTS_class_1463d8a70 FD_SLOTS_class_1463d7530 \
    fn_t vf12;
struct class_1463d8a70_vtbl { FD_SLOTS_class_1463d8a70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8a70_vtbl) == 104, "");
#define FD_FIELDS_class_1463d8a70 FD_FIELDS_class_1463d7530 \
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
struct class_1463d8a70 { union { struct class_1463d8a70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d8a70 
#ifdef __cplusplus
struct class_1463d8a70 * ctor(uint64_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8a70) == 50, "");
struct s_1431f55a0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431f55a0_0) == 49, "");
struct s_1431f5620_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431f5620_0) == 49, "");
#define s_1431f53b0_32 class_146628a10
#define s_1431f54d0_32 class_146628a10

struct class_1463d8a70;
struct s_1431b8740_0;
struct s_1400095e0_32;
struct s_140268300_33;
struct s_1431f55a0_0;
struct s_1431f5620_0;
struct s_14003d350_38;
struct s_140b5f150_37;
struct s_1400b6b80_33;

extern const uint8_t g_1463d8a00[];
extern const uint8_t g_1463d8a70[];

struct class_1463d8a70 *sub_1431f53b0(struct s_1431f53b0_0 *a1);
int8_t sub_1431f54a0(uint64_t a1, uint32_t a2);
void *sub_1431f54c0(uint64_t a1, void *a2);
struct class_1463d8a70 *sub_1431f54d0(struct class_1463d8a70 *a1, uint32_t a2);
void sub_1431f55a0(struct s_1431f55a0_0 *a1);
uint64_t sub_1431f5620(struct s_1431f5620_0 *a1, uint32_t a2);
int8_t sub_1431f5920(struct s_1431f5920_0 *a1);
uint64_t sub_1431f5930(struct s_1431f5930_0 *a1);
int8_t sub_1431f5990(struct s_1431f5990_0 *a1);
uint64_t class_1463d8a00__vf12(uint64_t a1, struct s_1431b8740_0 *a2, struct s_1431b8740_1 *a3);

#ifdef __cplusplus
}
#endif
