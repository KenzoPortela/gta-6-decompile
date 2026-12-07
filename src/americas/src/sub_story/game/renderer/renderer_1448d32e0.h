#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448d32e0_32 s_14004a9e0_33
#define s_1448d33b0_32 s_14004a9e0_33
#define s_1448d3410_32 s_14004a9e0_33
#define s_1448d3460_32 s_14004a9e0_33

#define FD_SLOTS_class_14668d070 FD_SLOTS_class_14671b360
struct class_14668d070_vtbl { FD_SLOTS_class_14668d070 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668d070_vtbl) == 40, "");
#define FD_SLOTS_class_1466935d0 FD_SLOTS_class_14668d070
struct class_1466935d0_vtbl { FD_SLOTS_class_1466935d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466935d0_vtbl) == 40, "");
#define FD_FIELDS_class_14668d070 FD_FIELDS_class_14671b360 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x3b[1]; \
            uint16_t f0x3c_16; \
            uint8_t _pad_0x3e[2]; \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[1]; \
            uint8_t f0x42_8; \
            uint8_t _pad_0x43[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x3b[1]; \
            uint32_t f0x3c_32; \
            uint16_t f0x40_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x3b[1]; \
            uint64_t f0x3c_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x3b[5]; \
            uint32_t f0x40_32; \
        }; \
    };
struct class_14668d070 { union { struct class_14668d070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668d070 
#ifdef __cplusplus
struct class_14668d070 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668d070) == 68, "");
#define FD_FIELDS_class_1466935d0 FD_FIELDS_class_14668d070 \
    uint8_t _pad_0x44[4]; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4];
struct class_1466935d0 { union { struct class_1466935d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466935d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466935d0) == 80, "");

struct class_14659e650;
struct class_1466935d0;

extern const uint8_t g_1466935d0[];
extern uint64_t g_146dd6328;
extern uint64_t g_149fe9290;
extern uint64_t g_149fe9298;
extern uint64_t g_149fe92a0;
extern uint64_t g_149fe92a8;

uint64_t class_146693600__vf1(void);
struct class_14659e650 *class_146693600__vf2(void);
struct class_1466935d0 *sub_1448d3340(void);
void sub_1448d3380(uint64_t a1, struct class_1466935d0 *a2);
uint64_t class_1466935d0__vf1(void);
struct class_14659e650 *class_1466935d0__vf2(void);
uint64_t class_1466935d0__vf3(void);
uint64_t class_1466935d0__vf4(void);

#ifdef __cplusplus
}
#endif
