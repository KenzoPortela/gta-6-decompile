#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_1465c5a70 FD_SLOTS_class_14647da00
struct class_1465c5a70_vtbl { FD_SLOTS_class_1465c5a70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5a70_vtbl) == 104, "");
#define FD_FIELDS_class_1465c5a70 FD_FIELDS_class_14647da00 \
    uint64_t f0x30_64;
struct class_1465c5a70 { union { struct class_1465c5a70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c5a70 
#ifdef __cplusplus
struct class_1465c5a70 * ctor(struct class_1465c5dd0 *a2, void *a3); struct s_1400535c0_34 * vf8(); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5a70) == 56, "");
#define s_14431a4d0_32 class_146628a10

struct class_1465c5a70;
struct class_1465c5dd0;

extern const uint8_t g_1465c5a70[];

int8_t class_1465c5dd0__vf5(uint64_t a1, uint32_t a2);
void *class_1465c5dd0__vf6(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
