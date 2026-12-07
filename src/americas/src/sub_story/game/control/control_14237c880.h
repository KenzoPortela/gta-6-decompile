#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_14237ca60.h"

#define FD_SLOTS_class_1461cd600 FD_SLOTS_class_1461cd650
struct class_1461cd600_vtbl { FD_SLOTS_class_1461cd600 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd600_vtbl) == 80, "");
#define FD_FIELDS_class_1461cd600 FD_FIELDS_class_1461cd650
struct class_1461cd600 { union { struct class_1461cd600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cd600 
#ifdef __cplusplus
struct class_1461cd600 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd600) == 40, "");

struct class_1461cd600;

extern const uint8_t g_1461cd600[];

struct class_1461cd600 *sub_14237c880(void);
void sub_14237c8c0(uint64_t a1, struct class_1461cd600 *a2);

#ifdef __cplusplus
}
#endif
