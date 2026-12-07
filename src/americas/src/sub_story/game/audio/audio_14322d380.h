#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/script/script_1416a9fc0.h"

#define FD_SLOTS_class_1463da9e0 \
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
struct class_1463da9e0_vtbl { FD_SLOTS_class_1463da9e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463da9e0_vtbl) == 128, "");
#define FD_SLOTS_class_1463da340 FD_SLOTS_class_1463da9e0
struct class_1463da340_vtbl { FD_SLOTS_class_1463da340 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463da340_vtbl) == 128, "");
#define FD_SLOTS_class_14671a100 FD_SLOTS_class_146719ff0
struct class_14671a100_vtbl { FD_SLOTS_class_14671a100 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a100_vtbl) == 24, "");
#define FD_FIELDS_class_1463da9e0 FD_FIELDS_class_1465adf70
struct class_1463da9e0 { union { struct class_1463da9e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463da9e0 
#ifdef __cplusplus
struct class_1463da9e0 * ctor(struct class_14671a100 *a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463da9e0) == 1640, "");
#define FD_FIELDS_class_1463da340 FD_FIELDS_class_1463da9e0
struct class_1463da340 { union { struct class_1463da340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463da340 
#ifdef __cplusplus
struct class_1463da340 * ctor(struct class_14671a100 *a2); struct class_1463da340 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463da340) == 1640, "");
#define FD_FIELDS_class_14671a100 FD_FIELDS_class_146719ff0
struct class_14671a100 { union { struct class_14671a100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a100 
#ifdef __cplusplus
struct class_1463da340 * vf2(); struct class_14671a100 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a100) == 32, "");
#define s_14322d3b0_1 class_14671a100

struct class_1463da340;
struct class_1463da9e0;
struct class_14671a100;

extern const uint8_t g_1463da340[];
extern const uint8_t g_1463da9e0[];

int8_t class_1463da340__vf1(uint64_t a1, uint32_t a2);
void *class_1463da340__vf2(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
