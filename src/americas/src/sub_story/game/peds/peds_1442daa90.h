#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_1465cc9b0 FD_SLOTS_class_14647da00
struct class_1465cc9b0_vtbl { FD_SLOTS_class_1465cc9b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc9b0_vtbl) == 104, "");
#define FD_FIELDS_class_1465cc9b0 FD_FIELDS_class_14647da00
struct class_1465cc9b0 { union { struct class_1465cc9b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cc9b0 
#ifdef __cplusplus
struct class_1465cc9b0 * ctor(struct class_1465d6df0 *a2, void *a3); void vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc9b0) == 48, "");
#define s_1442daa90_32 class_146628a10

struct class_1465cc9b0;
struct class_1465d6df0;

extern const uint8_t g_1465cc9b0[];

int8_t class_1465d6df0__vf5(uint64_t a1, uint32_t a2);
void *class_1465d6df0__vf6(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
