#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_1436131f0_32 s_14003d350_38

#define FD_SLOTS_class_146476610 FD_SLOTS_class_14647ba30
struct class_146476610_vtbl { FD_SLOTS_class_146476610 } __attribute__((packed));
_Static_assert(sizeof(struct class_146476610_vtbl) == 88, "");
#define FD_FIELDS_class_146476610 FD_FIELDS_class_14647ba30
struct class_146476610 { union { struct class_146476610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146476610 
#ifdef __cplusplus
struct class_146476610 * ctor(void *a2, struct class_1464762c0 *a3); uint64_t vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146476610) == 24, "");
struct s_1436131f0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436131f0_1) == 24, "");
#define s_1436131f0_33 class_146628a10

struct class_1464762c0;
struct class_146476610;
struct class_14659e650;
struct s_1436131f0_1;

extern const uint8_t g_146476610[];
extern uint64_t g_146b59f20;

int8_t class_1464762c0__vf5(uint64_t a1, uint32_t a2);
void *class_1464762c0__vf6(uint64_t a1, void *a2);
void *sub_1436132f0(uint64_t a1, void *a2);
struct class_14659e650 *class_1464762c0__vf8(void);

#ifdef __cplusplus
}
#endif
