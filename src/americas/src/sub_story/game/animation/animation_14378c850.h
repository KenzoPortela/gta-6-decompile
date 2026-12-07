#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1437810b0.h"

#define FD_SLOTS_class_1465094e8 FD_SLOTS_class_14650a460 \
    fn_t vf1;
struct class_1465094e8_vtbl { FD_SLOTS_class_1465094e8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465094e8_vtbl) == 16, "");
#define FD_SLOTS_class_14650ee08 \
    fn_t vf0_deleting_dtor;
struct class_14650ee08_vtbl { FD_SLOTS_class_14650ee08 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650ee08_vtbl) == 8, "");
#define FD_FIELDS_class_1465094e8 FD_FIELDS_class_14650a460 \
    uint8_t _pad_0xac[4]; \
    uint64_t f0xb0_64;  \
    uint8_t _pad_0xb8[8]; \
    uint32_t f0xc0_32; \
    uint8_t _pad_0xc4[4]; \
    uint32_t f0xc8_32; \
    uint8_t _pad_0xcc[4];
struct class_1465094e8 { union { struct class_1465094e8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465094e8 
#ifdef __cplusplus
struct class_1465094e8 * ctor(); struct class_1465094e8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465094e8) == 208, "");
#define FD_FIELDS_class_14650ee08 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[124]; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[4]; \
            uint8_t f0x98_8; \
            uint8_t _pad_0x99[7]; \
            uint64_t f0xa0_64; \
            uint16_t f0xa8_16; \
            uint16_t f0xaa_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[10]; \
            uint16_t f0x12_16; \
            uint8_t _pad1_0x14[127]; \
            uint32_t f0x93_32; \
            uint8_t _pad1_0x97[17]; \
            uint32_t f0xa8_32; \
        }; \
    };
struct class_14650ee08 { union { struct class_14650ee08_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650ee08 
#ifdef __cplusplus
struct class_14650ee08 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650ee08) == 172, "");
#define s_14378ca30_0 class_1465094e8

struct class_1465094e8;
struct class_14650a460;
struct class_14650ee08;
struct class_14659e650;

extern const uint8_t g_1465094e8[];
extern const uint8_t g_1465094f8[];
extern uint64_t g_146bc3920;
extern uint64_t g_146bc3a10;

struct class_14659e650 *class_14650edf8__vf1(void);
struct class_14659e650 *class_1465094e8__vf1(void);
struct class_1465094e8 *sub_14378c940(void);
void sub_14378c970(uint64_t a1, struct class_1465094e8 *a2);
void sub_14378c980(uint64_t a1, struct class_14650a460 *a2);
void sub_14378ca30(struct class_1465094e8 *a1);

#ifdef __cplusplus
}
#endif
