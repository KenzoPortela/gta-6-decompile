#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448c8db0_32 s_14004a9e0_33
#define s_1448c8e70_32 s_14004a9e0_33
#define s_1448c8f00_32 s_14004a9e0_33
#define s_1448c8f60_32 s_14004a9e0_33
#define s_1448c8fb0_32 s_14004a9e0_33

#define FD_SLOTS_class_14668ff70 FD_SLOTS_class_14671b360
struct class_14668ff70_vtbl { FD_SLOTS_class_14668ff70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668ff70_vtbl) == 40, "");
#define FD_SLOTS_class_14668ffd0 FD_SLOTS_class_14668ff70
struct class_14668ffd0_vtbl { FD_SLOTS_class_14668ffd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668ffd0_vtbl) == 40, "");
#define FD_SLOTS_class_14671d6b8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671d6b8_vtbl { FD_SLOTS_class_14671d6b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d6b8_vtbl) == 16, "");
#define FD_FIELDS_class_14668ff70 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint64_t f0x48_64;  \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[4]; \
    uint64_t f0x58_64; \
    uint8_t f0x60_8; \
    uint8_t _pad_0x61[7];
struct class_14668ff70 { union { struct class_14668ff70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668ff70 
#ifdef __cplusplus
struct class_14668ff70 * ctor(); struct class_14668ff70 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668ff70) == 104, "");
#define FD_FIELDS_class_14668ffd0 FD_FIELDS_class_14668ff70 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x68_64; \
            uint64_t f0x70_64; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[4]; \
            uint64_t f0x80_64;  \
            uint64_t f0x88_64; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint64_t f0x98_64;  \
            uint8_t _pad_0xa0[5]; \
            uint32_t f0xa5_32; \
            uint8_t _pad_0xa9[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x68[53]; \
            uint64_t f0x9d_64; \
        }; \
    };
struct class_14668ffd0 { union { struct class_14668ffd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668ffd0 
#ifdef __cplusplus
struct class_14668ffd0 * ctor(); struct class_14668ffd0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668ffd0) == 176, "");
#define FD_FIELDS_class_14671d6b8 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14671d6b8 { union { struct class_14671d6b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d6b8 
#ifdef __cplusplus
struct class_14671d6b8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d6b8) == 24, "");

struct class_14659e650;
struct class_14668ff70;
struct class_14668ffd0;
struct class_14671d6b8;

extern const uint8_t g_14668ff70[];
extern const uint8_t g_14671d6b8[];
extern uint64_t g_146dd7510;
extern uint64_t g_146dd7578;
extern uint64_t g_146de81d0;
extern uint64_t g_149fea0b8;
extern uint64_t g_149fea0c0;
extern uint64_t g_149fea0c8;
extern uint64_t g_149fea0e8;
extern uint64_t g_149fea100;

uint64_t class_146690190__vf1(void);
struct class_14659e650 *class_14671d6b8__vf1(void);
struct class_14668ffd0 *sub_1448c8e40(void);
uint64_t class_14668ffd0__vf1(void);
uint64_t class_14668ff70__vf1(void);
struct class_14659e650 *class_14668ff70__vf2(void);
uint64_t class_14668ff70__vf3(void);
uint64_t class_14668ff70__vf4(void);

#ifdef __cplusplus
}
#endif
