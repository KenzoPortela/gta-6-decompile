#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146701680 FD_SLOTS_class_1463cd890
struct class_146701680_vtbl { FD_SLOTS_class_146701680 } __attribute__((packed));
_Static_assert(sizeof(struct class_146701680_vtbl) == 392, "");
#define FD_FIELDS_class_146701680 FD_FIELDS_class_1463cd890
struct class_146701680 { union { struct class_146701680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146701680 
#ifdef __cplusplus
int32_t vf44(); struct class_146701680 * ctor(uint64_t a2); uint64_t vf42(uint64_t a2, uint32_t a3); void vf40(struct s_140004850_16 *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146701680) == 152, "");

struct class_146701680;

extern const uint8_t g_146701680[];

uint64_t sub_144c80ab0(uint64_t a1);
struct class_146701680 *sub_144c80ae0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
