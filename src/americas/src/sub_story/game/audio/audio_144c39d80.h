#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146717400 FD_SLOTS_class_1463cd890
struct class_146717400_vtbl { FD_SLOTS_class_146717400 } __attribute__((packed));
_Static_assert(sizeof(struct class_146717400_vtbl) == 392, "");
#define FD_FIELDS_class_146717400 FD_FIELDS_class_1463cd890
struct class_146717400 { union { struct class_146717400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146717400 
#ifdef __cplusplus
void vf40(struct s_140b37f20_1 *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146717400) == 152, "");

struct class_146717400;

extern const uint8_t g_146717400[];

struct class_146717400 *sub_144c39d80(uint64_t a1);
struct class_146717400 *sub_144c39dc0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
