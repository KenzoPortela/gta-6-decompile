#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_14670eb00 FD_SLOTS_class_1463cd890
struct class_14670eb00_vtbl { FD_SLOTS_class_14670eb00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670eb00_vtbl) == 392, "");
#define FD_FIELDS_class_14670eb00 FD_FIELDS_class_1463cd890 \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32; \
    uint64_t f0xa0_64;  \
    uint64_t f0xa8_64; \
    uint64_t f0xb0_64; \
    uint32_t f0xb8_32; \
    uint8_t _pad_0xbc[4];
struct class_14670eb00 { union { struct class_14670eb00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670eb00 
#ifdef __cplusplus
int32_t vf44(); struct class_14670eb00 * deleting_dtor(uint32_t a2); uint64_t sub_144c812e0(struct s_1400016d0_33 *a2); void sub_144c80f40(struct s_1400016d0_33 *a2, struct s_144c80f40_2 *a3); void sub_144c813b0(uint32_t a2); void vf40(struct s_144c3df10_1 *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670eb00) == 192, "");

struct class_14670eb00;

extern const uint8_t g_14670eb00[];

struct class_14670eb00 *sub_144c80c80(uint64_t a1);
struct class_14670eb00 *sub_144c80ce0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
