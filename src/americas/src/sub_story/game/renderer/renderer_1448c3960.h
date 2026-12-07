#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448c3a00_32 s_14004a9e0_33
#define s_1448c3a60_32 s_14004a9e0_33
#define s_1448c3ab0_32 s_14004a9e0_33
#define s_1448c3bd0_32 s_14004a9e0_33
#define s_1448c3c80_32 s_14004a9e0_33
#define s_1448c3ce0_32 s_14004a9e0_33
#define s_1448c3d30_32 s_14004a9e0_33
#define s_1457b52e0_0 s_140003fc0_0

#define FD_SLOTS_class_1466915e0 FD_SLOTS_class_14671b360
struct class_1466915e0_vtbl { FD_SLOTS_class_1466915e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466915e0_vtbl) == 40, "");
#define FD_SLOTS_class_146691850 FD_SLOTS_class_14671b360
struct class_146691850_vtbl { FD_SLOTS_class_146691850 } __attribute__((packed));
_Static_assert(sizeof(struct class_146691850_vtbl) == 40, "");
#define FD_SLOTS_class_1466940c8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1466940c8_vtbl { FD_SLOTS_class_1466940c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466940c8_vtbl) == 16, "");
#define FD_FIELDS_class_1466915e0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[1]; \
    uint64_t f0x3c_64; \
    uint8_t _pad_0x44[4]; \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[80]; \
    uint32_t f0xa8_32; \
    uint32_t f0xac_32; \
    uint64_t f0xb0_64;  \
    uint32_t f0xb8_32; \
    uint32_t f0xbc_32; \
    uint64_t f0xc0_64; \
    uint64_t f0xc8_64;
struct class_1466915e0 { union { struct class_1466915e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466915e0 
#ifdef __cplusplus
struct class_1466915e0 * class_146691820__deleting_dtor(uint32_t a2); struct class_1466915e0 * ctor(); struct class_1466915e0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466915e0) == 208, "");
#define FD_FIELDS_class_146691820 \
    uint8_t _pad_0x8[208]; \
    uint64_t f0xd8_64;  \
    uint32_t f0xe0_32; \
    uint32_t f0xe4_32; \
    uint64_t f0xe8_64; \
    uint8_t _pad_0xf0[8]; \
    uint64_t f0xf8_64;  \
    uint32_t f0x100_32; \
    uint8_t _pad_0x104[4]; \
    uint64_t f0x108_64; \
    uint32_t f0x110_32; \
    uint32_t f0x114_32; \
    uint64_t f0x118_64;
struct class_146691820 {
    union {
        struct __attribute__((packed)) { union { struct class_146691820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146691820 };
        struct __attribute__((packed)) { uint8_t _at_class_1466915e0_base[1]; struct class_1466915e0 class_1466915e0_base; };
    };
#ifdef __cplusplus
struct class_146691820 * ctor_2(); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146691820) == 288, "");
#define FD_FIELDS_class_146691850 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5];
struct class_146691850 { union { struct class_146691850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146691850 
#ifdef __cplusplus
struct class_146691850 * ctor(); struct class_146691850 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146691850) == 64, "");
#define FD_FIELDS_class_1466940c8 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1466940c8 { union { struct class_1466940c8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466940c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466940c8) == 16, "");

struct class_14659e650;
struct class_1466915e0;
struct class_146691820;
struct class_146691850;
struct class_1466940c8;
struct s_140003fc0_0;

extern const uint8_t g_146691850[];
extern const uint8_t g_1466940c8[];
extern uint64_t g_146dd8008;
extern uint64_t g_146dd80e0;
extern uint64_t g_146dd8100;
extern uint64_t g_149fea448;
extern uint64_t g_149fea450;
extern uint64_t g_149fea458;
extern uint64_t g_149fea478;
extern uint64_t g_149fea490;
extern uint64_t g_149fea498;
extern uint64_t g_149fea4a0;

struct class_146691850 *sub_1448c3960(void);
void sub_1448c3990(uint64_t a1, struct class_146691850 *a2);
uint64_t class_146691850__vf1(void);
struct class_14659e650 *class_146691850__vf2(void);
uint64_t class_146691850__vf3(void);
uint64_t class_146691850__vf4(void);
struct class_1466940c8 *sub_1448c3b40(void);
void sub_1448c3b70(uint64_t a1, struct class_1466940c8 *a2);
struct class_14659e650 *class_1466940c8__vf1(void);
struct class_146691820 *sub_1448c3ba0(void);
uint64_t class_146691820__vf1_off1(void);
void sub_1448c3c20(struct s_1457b52e0_0 *a1);
uint64_t class_1466915e0__vf1(void);
struct class_14659e650 *class_1466915e0__vf2(void);
uint64_t class_1466915e0__vf3(void);
uint64_t class_1466915e0__vf4(void);

#ifdef __cplusplus
}
#endif
