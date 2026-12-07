#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_1467105a0 FD_SLOTS_class_1463cd890
struct class_1467105a0_vtbl { FD_SLOTS_class_1467105a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467105a0_vtbl) == 392, "");
#define FD_FIELDS_class_1467105a0 FD_FIELDS_class_1463cd890
struct class_1467105a0 { union { struct class_1467105a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467105a0 
#ifdef __cplusplus
uint64_t vf42(struct s_14012e780_1 *a2, uint32_t a3); void vf40(uint64_t a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467105a0) == 152, "");

struct class_1467105a0;

extern const uint8_t g_1467105a0[];

struct class_1467105a0 *sub_144c7b3c0(uint64_t a1);
struct class_1467105a0 *sub_144c7b400(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
