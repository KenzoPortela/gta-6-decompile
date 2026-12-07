#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"

#define FD_SLOTS_class_14671f730 FD_SLOTS_class_14671b070
struct class_14671f730_vtbl { FD_SLOTS_class_14671f730 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671f730_vtbl) == 40, "");
#define FD_SLOTS_class_146720470 FD_SLOTS_class_14671f730
struct class_146720470_vtbl { FD_SLOTS_class_146720470 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720470_vtbl) == 40, "");
#define FD_FIELDS_class_14671f730 FD_FIELDS_class_14671b070 \
    uint8_t _pad_0x38[8]; \
    uint64_t f0x40_64;
struct class_14671f730 { union { struct class_14671f730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671f730 
#ifdef __cplusplus
struct class_14671f730 * ctor(); struct class_14671f730 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671f730) == 72, "");
#define FD_FIELDS_class_146720470 FD_FIELDS_class_14671f730
struct class_146720470 { union { struct class_146720470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720470 
#ifdef __cplusplus
struct class_146720470 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146720470) == 72, "");

struct class_146720470;

extern const uint8_t g_146720470[];

struct class_146720470 *sub_144cb2f30(void);
void sub_144cb2f70(uint64_t a1, struct class_146720470 *a2);

#ifdef __cplusplus
}
#endif
