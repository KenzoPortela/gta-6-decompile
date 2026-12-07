#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448c66e0_32 s_14004a9e0_33
#define s_1448c6740_32 s_14004a9e0_33
#define s_1448c6790_32 s_14004a9e0_33
#define s_1448c6920_32 s_14004a9e0_33
#define s_1448c6980_32 s_14004a9e0_33
#define s_1448c69d0_32 s_14004a9e0_33

#define FD_SLOTS_class_146693f00 FD_SLOTS_class_14671b360
struct class_146693f00_vtbl { FD_SLOTS_class_146693f00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693f00_vtbl) == 40, "");
#define FD_FIELDS_class_146693f00 FD_FIELDS_class_14671b360 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x3b[5]; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint64_t f0x58_64; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint64_t f0x68_64; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x3b[7]; \
            uint16_t f0x42_16; \
            uint8_t _pad1_0x44[14]; \
            uint16_t f0x52_16; \
            uint8_t _pad1_0x54[14]; \
            uint16_t f0x62_16; \
            uint8_t _pad1_0x64[14]; \
            uint16_t f0x72_16; \
        }; \
    };
struct class_146693f00 { union { struct class_146693f00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693f00 
#ifdef __cplusplus
struct class_146693f00 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693f00) == 120, "");

struct class_14659e650;
struct class_146693f00;

extern const uint8_t g_146693f00[];
extern uint64_t g_146dd7b30;
extern uint64_t g_146dd7b50;
extern uint64_t g_149fe95a8;
extern uint64_t g_149fe95b0;
extern uint64_t g_149fe95b8;
extern uint64_t g_149fe95c0;
extern uint64_t g_149fe95c8;
extern uint64_t g_149fe95d0;

uint64_t class_146693f30__vf1(void);
struct class_14659e650 *class_146693f30__vf2(void);
uint64_t class_146693f30__vf3(void);
uint64_t class_146693f30__vf4(void);
struct class_146693f00 *sub_1448c67e0(void);
void sub_1448c6840(uint64_t a1, struct class_146693f00 *a2);
uint64_t class_146693f00__vf1(void);
struct class_14659e650 *class_146693f00__vf2(void);
uint64_t class_146693f00__vf3(void);
uint64_t class_146693f00__vf4(void);

#ifdef __cplusplus
}
#endif
