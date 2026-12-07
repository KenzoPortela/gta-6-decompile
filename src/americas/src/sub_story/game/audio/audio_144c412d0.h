#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146715630 FD_SLOTS_class_1463cd890
struct class_146715630_vtbl { FD_SLOTS_class_146715630 } __attribute__((packed));
_Static_assert(sizeof(struct class_146715630_vtbl) == 392, "");
#define FD_FIELDS_class_146715630 FD_FIELDS_class_1463cd890
struct class_146715630 { union { struct class_146715630_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146715630 
#ifdef __cplusplus
void vf40(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146715630) == 152, "");

struct class_146715630;

extern const uint8_t g_146715630[];

struct class_146715630 *sub_144c412d0(uint64_t a1);
struct class_146715630 *sub_144c41310(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
