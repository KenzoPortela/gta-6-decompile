#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_1465c5b50 FD_SLOTS_class_14647da00
struct class_1465c5b50_vtbl { FD_SLOTS_class_1465c5b50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5b50_vtbl) == 104, "");
#define FD_FIELDS_class_1465c5b50 FD_FIELDS_class_14647da00
struct class_1465c5b50 { union { struct class_1465c5b50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c5b50 
#ifdef __cplusplus
struct class_1465c5b50 * ctor(struct class_1465d3620 *a2, void *a3); struct s_1400535c0_34 * vf8(); struct s_144134a90_0 * vf6(); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5b50) == 48, "");
#define s_144314160_32 class_146628a10

struct class_1465c5b50;
struct class_1465d3620;

extern const uint8_t g_1465c5b50[];

int8_t class_1465d3620__vf5(uint64_t a1, uint32_t a2);
void *class_1465d3620__vf6(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
