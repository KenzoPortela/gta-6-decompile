#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448b88e0_32 s_14004a9e0_33
#define s_1448b8940_32 s_14004a9e0_33
#define s_1448b8990_32 s_14004a9e0_33
#define s_1448b8a30_32 s_14004a9e0_33
#define s_1448b8b60_32 s_14004a9e0_33
#define s_1448b8bc0_32 s_14004a9e0_33
#define s_1448b8c10_32 s_14004a9e0_33

#define FD_SLOTS_class_1466945e0 FD_SLOTS_class_14671b360
struct class_1466945e0_vtbl { FD_SLOTS_class_1466945e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466945e0_vtbl) == 40, "");
#define FD_SLOTS_class_146694610 FD_SLOTS_class_14671b360
struct class_146694610_vtbl { FD_SLOTS_class_146694610 } __attribute__((packed));
_Static_assert(sizeof(struct class_146694610_vtbl) == 40, "");
#define FD_FIELDS_class_146692f90 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[92]; \
            uint64_t f0x64_64; \
            uint64_t f0x6c_64; \
            uint8_t _pad_0x74[20]; \
            uint64_t f0x88_64; \
            uint16_t f0x90_16; \
            uint8_t f0x92_8; \
            uint8_t _pad_0x93[1]; \
            uint32_t f0x94_32; \
            uint8_t _pad_0x98[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[107]; \
            uint32_t f0x73_32; \
        }; \
    };
struct class_146692f90 {
    union {
        struct __attribute__((packed)) { union { struct class_146692f90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692f90 };
        struct __attribute__((packed)) { uint8_t _at_class_14671b360_base[1]; struct class_14671b360 class_14671b360_base; };
    };
#ifdef __cplusplus
struct class_146692f90 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692f90) == 160, "");
#define FD_FIELDS_class_1466945e0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[101]; \
    uint32_t f0xa0_32; \
    uint8_t _pad_0xa4[28];
struct class_1466945e0 { union { struct class_1466945e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466945e0 
#ifdef __cplusplus
struct class_1466945e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466945e0) == 192, "");
#define FD_FIELDS_class_146694610 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint64_t f0x40_64;  \
    uint8_t _pad_0x48[16];
struct class_146694610 { union { struct class_146694610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146694610 
#ifdef __cplusplus
struct class_146694610 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146694610) == 88, "");

struct class_14659e650;
struct class_1466945e0;
struct class_146694610;

extern const uint8_t g_1466945e0[];
extern const uint8_t g_146694610[];
extern uint64_t g_146dd9160;
extern uint64_t g_146dd91b0;
extern uint64_t g_149fe9878;
extern uint64_t g_149fe9880;
extern uint64_t g_149fe9888;
extern uint64_t g_149fe9890;
extern uint64_t g_149fe98a8;
extern uint64_t g_149fe98b0;
extern uint64_t g_149fe98b8;

uint64_t class_146694640__vf1(void);
struct class_14659e650 *class_146694640__vf2(void);
uint64_t class_146694640__vf3(void);
uint64_t class_146694640__vf4(void);
struct class_146694610 *sub_1448b89e0(void);
uint64_t class_146694610__vf1(void);
struct class_14659e650 *class_146694610__vf2(void);
struct class_1466945e0 *sub_1448b8a90(void);
void sub_1448b8ae0(uint64_t a1, struct class_1466945e0 *a2);
uint64_t class_1466945e0__vf1(void);
struct class_14659e650 *class_1466945e0__vf2(void);
uint64_t class_1466945e0__vf3(void);
uint64_t class_1466945e0__vf4(void);

#ifdef __cplusplus
}
#endif
