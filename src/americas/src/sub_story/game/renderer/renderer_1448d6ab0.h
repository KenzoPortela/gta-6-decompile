#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448d6ab0_32 s_14004a9e0_33
#define s_1448d6b10_32 s_14004a9e0_33
#define s_1448d6b60_32 s_14004a9e0_33
#define s_1448d6eb0_32 s_14004a9e0_33
#define s_1448d6f10_32 s_14004a9e0_33
#define s_1448d6f60_32 s_14004a9e0_33

#define FD_SLOTS_class_1466932a0 FD_SLOTS_class_14671b360
struct class_1466932a0_vtbl { FD_SLOTS_class_1466932a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466932a0_vtbl) == 40, "");
#define FD_FIELDS_class_1466932a0 FD_FIELDS_class_14671b360
struct class_1466932a0 { union { struct class_1466932a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466932a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466932a0) == 59, "");
struct s_1448d6c00_1 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448d6c00_1) == 344, "");
struct s_1448d6de0_0 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[16];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[16];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448d6de0_0) == 328, "");

struct class_14659e650;
struct class_1466932a0;
struct s_1448d6c00_1;
struct s_1448d6de0_0;

extern const uint8_t g_1466932a0[];
extern uint64_t g_146d83008;
extern uint64_t g_146dd5d08;
extern uint64_t g_146dd5d28;
extern uint64_t g_149fe9188;
extern uint64_t g_149fe9190;
extern uint64_t g_149fe9198;
extern uint64_t g_149fe91a0;
extern uint64_t g_149fe91a8;
extern uint64_t g_149fe91b0;

uint64_t class_1466932d0__vf1(void);
struct class_14659e650 *class_1466932d0__vf2(void);
uint64_t class_1466932d0__vf3(void);
uint64_t class_1466932d0__vf4(void);
struct class_14659e650 *sub_1448d6bb0(void);
struct s_1448d6de0_0 *sub_1448d6bc0(void);
void sub_1448d6bf0(uint64_t a1, struct s_1448d6de0_0 *a2);
void sub_1448d6c00(uint64_t a1, struct s_1448d6c00_1 *a2);
struct s_1448d6de0_0 *sub_1448d6de0(struct s_1448d6de0_0 *a1);
struct class_1466932a0 *sub_1448d6e40(void);
void sub_1448d6e80(uint64_t a1, struct class_1466932a0 *a2);
uint64_t class_1466932a0__vf1(void);
struct class_14659e650 *class_1466932a0__vf2(void);
uint64_t class_1466932a0__vf3(void);
uint64_t class_1466932a0__vf4(void);

#ifdef __cplusplus
}
#endif
