#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc9c0.h"
#define s_1419cd040_0 s_140123730_33

#define FD_SLOTS_class_14631eb90 FD_SLOTS_class_14631eb30
struct class_14631eb90_vtbl { FD_SLOTS_class_14631eb90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631eb90_vtbl) == 88, "");
#define FD_FIELDS_class_14631eb90 FD_FIELDS_class_14631eb30 \
    uint8_t _pad_0x31[7]; \
    uint64_t f0x38_64; \
    uint8_t f0x40_8;
struct class_14631eb90 { union { struct class_14631eb90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631eb90 
#ifdef __cplusplus
struct class_14631eb90 * ctor(); struct class_14631eb90 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf3(); uint64_t vf9(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631eb90) == 65, "");

struct class_14631eb30;
struct class_14631eb90;
struct class_14631fbe0;
struct s_140123730_33;

extern const uint8_t g_14631eb30[];
extern const uint8_t g_14631eb90[];
extern const uint8_t g_14631fbe0[];

void sub_1419cd040(struct s_1419cd040_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
