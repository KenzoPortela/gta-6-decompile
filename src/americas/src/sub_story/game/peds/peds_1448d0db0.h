#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448d0e60_0 s_1441279c0_0
#define s_1448d0eb0_32 s_14004a9e0_33
#define s_1448d0f10_32 s_14004a9e0_33
#define s_1448d0f60_32 s_14004a9e0_33

#define FD_FIELDS_class_14668df80 \
    uint8_t _pad_0x8[184]; \
    uint16_t f0xc0_16; \
    uint8_t f0xc2_8; \
    uint8_t _pad_0xc3[5]; \
    uint64_t f0xc8_64;
struct class_14668df80 {
    union {
        struct __attribute__((packed)) { union { struct class_14668df80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668df80 };
        struct __attribute__((packed)) { uint8_t _at_class_14671b360_base[1]; struct class_14671b360 class_14671b360_base; };
    };
#ifdef __cplusplus
struct class_14668df80 * ctor(); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668df80) == 208, "");

struct class_14659e650;
struct class_14668df80;
struct class_14671b360;
struct s_1441279c0_0;

extern const uint8_t g_14668df80[];
extern uint64_t g_146dd6770;
extern uint64_t g_149fe9c50;
extern uint64_t g_149fe9c58;
extern uint64_t g_149fe9c60;

struct class_14668df80 *sub_1448d0db0(void);
void sub_1448d0de0(uint64_t a1, struct class_14668df80 *a2);
struct s_1448d0e60_0 *sub_1448d0e60(struct s_1448d0e60_0 *a1);
uint64_t class_14668df80__vf1_off1(void);
struct class_14659e650 *class_14668df80__vf2_off1(void);
uint64_t class_14668df80__vf3_off1(void);
uint64_t class_14668df80__vf4_off1(void);

#ifdef __cplusplus
}
#endif
