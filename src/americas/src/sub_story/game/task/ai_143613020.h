#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_143613020_32 s_14003d350_38

#define FD_SLOTS_class_146476950 FD_SLOTS_class_14647ba30
struct class_146476950_vtbl { FD_SLOTS_class_146476950 } __attribute__((packed));
_Static_assert(sizeof(struct class_146476950_vtbl) == 88, "");
#define FD_FIELDS_class_146476950 FD_FIELDS_class_14647ba30
struct class_146476950 { union { struct class_146476950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146476950 
#ifdef __cplusplus
struct class_146476950 * ctor(void *a2, struct class_146476310 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146476950) == 24, "");
struct s_143613020_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143613020_1) == 24, "");
#define s_143613020_33 class_146628a10

struct class_146476310;
struct class_146476950;
struct s_143613020_1;

extern const uint8_t g_146476950[];

int8_t class_146476310__vf5(uint64_t a1, uint32_t a2);
void *class_146476310__vf6(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
