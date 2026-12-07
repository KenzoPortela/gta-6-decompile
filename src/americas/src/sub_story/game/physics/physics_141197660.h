#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8190.h"
#define s_1411979a0_32 s_140001550_32
#define s_1411979a0_33 s_140003a10_33
#define s_1411979a0_34 s_140003fc0_33
#define s_141197b00_32 s_140001550_32
#define s_141197b00_33 s_140003a10_33
#define s_141197b00_34 s_140003fc0_33

#define FD_SLOTS_class_1465e3840 \
    fn_t vf0_deleting_dtor; \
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
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14;
struct class_1465e3840_vtbl { FD_SLOTS_class_1465e3840 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e3840_vtbl) == 120, "");
#define FD_SLOTS_class_1465e3a50 FD_SLOTS_class_1465e23a0
struct class_1465e3a50_vtbl { FD_SLOTS_class_1465e3a50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e3a50_vtbl) == 120, "");
#define FD_FIELDS_class_1465e3840 \
    uint8_t _pad_0x8[120]; \
    uint32_t f0x80_32; \
    uint8_t _pad_0x84[4]; \
    uint64_t f0x88_64; \
    uint8_t _pad_0x90[64]; \
    uint64_t f0xd0_64; \
    uint8_t _pad_0xd8[8]; \
    uint8_t f0xe0_8; \
    uint8_t _pad_0xe1[15];
struct class_1465e3840 { union { struct class_1465e3840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e3840 
#ifdef __cplusplus
struct class_1465e3840 * ctor(); struct class_1465e3840 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e3840) == 240, "");
#define FD_FIELDS_class_1465e3a50 FD_FIELDS_class_1465e23a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x198[24]; \
            uint32_t f0x1b0_32; \
            uint8_t _pad_0x1b4[60]; \
            uint32_t f0x1f0_32; \
            uint8_t _pad_0x1f4[44]; \
            uint64_t f0x220_64; \
            uint8_t _pad_0x228[1024]; \
            uint32_t f0x628_32; \
            union { uint32_t f0x62c_32; float f0x62c_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x198[140]; \
            uint32_t f0x224_32; \
        }; \
    };
struct class_1465e3a50 { union { struct class_1465e3a50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e3a50 
#ifdef __cplusplus
struct class_1465e3a50 * ctor(); struct class_1465e3a50 * deleting_dtor(uint32_t a2); struct s_140218f50_16 * vf12(void *a2); uint64_t vf10(); uint64_t vf11(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e3a50) == 1584, "");

struct class_1463d1510;
struct class_1465e22a0;
struct class_1465e2320;
struct class_1465e23a0;
struct class_1465e3740;
struct class_1465e38c0;
struct class_1465e3a50;

extern const uint8_t g_1465e2320[];
extern const uint8_t g_1465e3740[];
extern const uint8_t g_1465e3a50[];
extern uint64_t g_149aaebb0;

uint64_t sub_141197710(void);
struct class_1463d1510 *sub_141197750(void);
uint64_t sub_141197780(void);
uint64_t sub_1411977b0(void);
uint64_t sub_1411977e0(void);

#ifdef __cplusplus
}
#endif
