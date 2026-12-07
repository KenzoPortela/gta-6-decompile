#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_143613680_32 s_14003d350_38

#define FD_SLOTS_class_146476550 FD_SLOTS_class_14647ba30
struct class_146476550_vtbl { FD_SLOTS_class_146476550 } __attribute__((packed));
_Static_assert(sizeof(struct class_146476550_vtbl) == 88, "");
#define FD_FIELDS_class_146476550 FD_FIELDS_class_14647ba30
struct class_146476550 { union { struct class_146476550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146476550 
#ifdef __cplusplus
int8_t vf5(); struct class_146476550 * ctor(void *a2, struct class_1464790b0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146476550) == 24, "");
struct s_143613680_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143613680_1) == 24, "");
#define s_143613680_33 class_146628a10

struct class_146476550;
struct class_1464790b0;
struct class_14659e650;
struct s_143613680_1;

extern const uint8_t g_146476550[];
extern uint64_t g_146b59df0;

int8_t class_1464790b0__vf5(uint64_t a1, uint32_t a2);
void *class_1464790b0__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_1464790b0__vf8(void);

#ifdef __cplusplus
}
#endif
