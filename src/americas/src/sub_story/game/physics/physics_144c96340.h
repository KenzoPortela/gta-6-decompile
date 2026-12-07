#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_1466fe660 FD_SLOTS_class_1463cd890
struct class_1466fe660_vtbl { FD_SLOTS_class_1466fe660 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466fe660_vtbl) == 392, "");
#define FD_FIELDS_class_1466fe660 FD_FIELDS_class_1463cd890
struct class_1466fe660 { union { struct class_1466fe660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466fe660 
#ifdef __cplusplus
struct class_1466fe660 * ctor(uint64_t a2); uint64_t vf44(); void vf40(struct s_144c96540_1 *a2, uint32_t a3); void vf41(struct s_144c96540_1 *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466fe660) == 152, "");

struct class_1466fe660;

extern const uint8_t g_1466fe660[];

uint64_t sub_144c96340(uint64_t a1);
struct class_1466fe660 *sub_144c96370(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
