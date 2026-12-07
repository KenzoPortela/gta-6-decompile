#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_1467081e0 FD_SLOTS_class_1463cd890
struct class_1467081e0_vtbl { FD_SLOTS_class_1467081e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467081e0_vtbl) == 392, "");
#define FD_FIELDS_class_1467081e0 FD_FIELDS_class_1463cd890
struct class_1467081e0 { union { struct class_1467081e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467081e0 
#ifdef __cplusplus
int32_t vf7(); struct class_1467081e0 * ctor(uint64_t a2); uint64_t vf44(); void vf40(struct class_1463cd830 *a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467081e0) == 152, "");

struct class_1467081e0;

extern const uint8_t g_1467081e0[];

uint64_t sub_144c44d20(uint64_t a1);
struct class_1467081e0 *sub_144c44d50(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
