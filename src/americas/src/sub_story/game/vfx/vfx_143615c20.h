#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_143615cb0_32 s_14003d350_38
#define s_143615f00_32 s_140001440_32

#define FD_SLOTS_class_146475b10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146475b10_vtbl { FD_SLOTS_class_146475b10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146475b10_vtbl) == 72, "");
#define FD_SLOTS_class_146475bb0 FD_SLOTS_class_14647ba30
struct class_146475bb0_vtbl { FD_SLOTS_class_146475bb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146475bb0_vtbl) == 88, "");
#define FD_FIELDS_class_146475b10 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_146475b10 { union { struct class_146475b10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146475b10 
#ifdef __cplusplus
struct class_146475b10 * ctor(); struct class_146475b10 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_143615cb0_1 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146475b10) == 24, "");
#define FD_FIELDS_class_146475bb0 FD_FIELDS_class_14647ba30 \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;
struct class_146475bb0 { union { struct class_146475bb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146475bb0 
#ifdef __cplusplus
int8_t vf5(); struct class_146475bb0 * ctor(void *a2, struct class_146475b10 *a3); struct class_146475bb0 * vf3(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146475bb0) == 48, "");
struct s_143615cb0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143615cb0_1) == 24, "");
#define s_143615cb0_33 class_146628a10
#define s_143615e30_32 class_146628a10

struct class_146475b10;
struct class_146475bb0;
struct class_14659e650;
struct s_143615cb0_1;

extern const uint8_t g_146475b10[];
extern const uint8_t g_146475bb0[];
extern uint64_t g_146b58f10;

struct class_146475b10 *sub_143615c20(void);
void sub_143615c50(uint64_t a1, struct class_146475b10 *a2);
int8_t class_146475b10__vf5(uint64_t a1, uint32_t a2);
void *class_146475b10__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146475b10__vf8(void);
int8_t class_146475bb0__vf0(uint64_t a1, uint32_t a2);
void *class_146475bb0__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
