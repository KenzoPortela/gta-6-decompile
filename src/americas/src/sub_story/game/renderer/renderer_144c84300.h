#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_14670e330 FD_SLOTS_class_1463cd890
struct class_14670e330_vtbl { FD_SLOTS_class_14670e330 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670e330_vtbl) == 392, "");
#define FD_FIELDS_class_14670e330 FD_FIELDS_class_1463cd890 \
    uint8_t f0x98_8; \
    uint8_t _pad_0x99[7];
struct class_14670e330 { union { struct class_14670e330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670e330 
#ifdef __cplusplus
int32_t vf31(); uint64_t sub_144c84680(); void vf40(uint64_t a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670e330) == 160, "");

struct class_14670e330;

extern const uint8_t g_14670e330[];

struct class_14670e330 *sub_144c84300(uint64_t a1);
struct class_14670e330 *sub_144c84340(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
