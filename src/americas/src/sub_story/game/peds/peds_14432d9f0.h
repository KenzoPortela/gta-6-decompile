#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#define s_14432dbd0_32 s_140005570_0

#define FD_SLOTS_class_1465c4cf0 FD_SLOTS_class_14647b600
struct class_1465c4cf0_vtbl { FD_SLOTS_class_1465c4cf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4cf0_vtbl) == 56, "");
#define FD_FIELDS_class_1465c4cf0 FD_FIELDS_class_14647b600 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64;
struct class_1465c4cf0 { union { struct class_1465c4cf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c4cf0 
#ifdef __cplusplus
struct class_1465c4cf0 * ctor(uint64_t a2); struct class_1465c4cf0 * vf3(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4cf0) == 48, "");
#define s_14432d9f0_32 class_146628a10
#define s_14432db00_32 class_146628a10

struct class_14659e650;
struct class_1465c4cf0;

extern const uint8_t g_1465c4cf0[];
extern uint64_t g_146cbccf8;

struct class_1465c4cf0 *class_1465d2b80__vf4(uint64_t a1, uint64_t a2);
struct class_14659e650 *class_1465d2b80__vf5(void);
int8_t class_1465c4cf0__vf0(uint64_t a1, uint32_t a2);
void *class_1465c4cf0__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
