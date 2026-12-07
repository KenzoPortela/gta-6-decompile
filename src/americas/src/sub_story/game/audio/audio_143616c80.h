#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_143616d10_32 s_14003d350_38
#define s_143616f60_32 s_14003eee0_32

#define FD_SLOTS_class_146475a10 FD_SLOTS_class_14647ba30
struct class_146475a10_vtbl { FD_SLOTS_class_146475a10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146475a10_vtbl) == 88, "");
#define FD_SLOTS_class_146475a70 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146475a70_vtbl { FD_SLOTS_class_146475a70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146475a70_vtbl) == 72, "");
#define FD_FIELDS_class_146475a10 FD_FIELDS_class_14647ba30 \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_146475a10 { union { struct class_146475a10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146475a10 
#ifdef __cplusplus
int8_t vf5(); struct class_146475a10 * ctor(void *a2, struct class_146475a70 *a3); struct class_146475a10 * vf3(uint32_t a2); uint64_t vf4(); void ctor_2(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146475a10) == 40, "");
#define FD_FIELDS_class_146475a70 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_146475a70 { union { struct class_146475a70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146475a70 
#ifdef __cplusplus
struct class_146475a70 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_143616d10_1 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146475a70) == 32, "");
struct s_143616d10_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143616d10_1) == 24, "");
#define s_143616d10_33 class_146628a10
#define s_143616e90_32 class_146628a10

struct class_146475a10;
struct class_146475a70;
struct class_14659e650;
struct s_143616d10_1;

extern const uint8_t g_146475a10[];
extern const uint8_t g_146475a70[];
extern uint64_t g_146b58c40;

struct class_146475a70 *sub_143616c80(void);
void sub_143616cc0(uint64_t a1, struct class_146475a70 *a2);
int8_t class_146475a70__vf5(uint64_t a1, uint32_t a2);
void *class_146475a70__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146475a70__vf8(void);
int8_t class_146475a10__vf0(uint64_t a1, uint32_t a2);
void *class_146475a10__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
