#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/script/script_1416a9fc0.h"

#define FD_SLOTS_class_1463da960 \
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
    fn_t vf14; \
    fn_t vf15;
struct class_1463da960_vtbl { FD_SLOTS_class_1463da960 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463da960_vtbl) == 128, "");
#define FD_SLOTS_class_1463da2c0 FD_SLOTS_class_1463da960
struct class_1463da2c0_vtbl { FD_SLOTS_class_1463da2c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463da2c0_vtbl) == 128, "");
#define FD_SLOTS_class_14671a0e0 FD_SLOTS_class_146719ff0
struct class_14671a0e0_vtbl { FD_SLOTS_class_14671a0e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a0e0_vtbl) == 24, "");
#define FD_FIELDS_class_1463da960 FD_FIELDS_class_1465adf70
struct class_1463da960 { union { struct class_1463da960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463da960 
#ifdef __cplusplus
int8_t vf4(struct s_14322d1f0_1 *a2); int8_t vf9(struct s_14322d1f0_1 *a2); struct class_1463da960 * ctor(struct class_14671a0e0 *a2); uint64_t vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463da960) == 1640, "");
#define FD_FIELDS_class_1463da2c0 FD_FIELDS_class_1463da960
struct class_1463da2c0 { union { struct class_1463da2c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463da2c0 
#ifdef __cplusplus
struct class_1463da2c0 * ctor(struct class_14671a0e0 *a2); struct class_1463da2c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463da2c0) == 1640, "");
#define FD_FIELDS_class_14671a0e0 FD_FIELDS_class_146719ff0
struct class_14671a0e0 { union { struct class_14671a0e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a0e0 
#ifdef __cplusplus
struct class_1463da2c0 * vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a0e0) == 32, "");
#define s_14322d0c0_1 class_14671a0e0

struct class_1463da2c0;
struct class_1463da960;
struct class_14671a0e0;

extern const uint8_t g_1463da2c0[];
extern const uint8_t g_1463da960[];


#ifdef __cplusplus
}
#endif
