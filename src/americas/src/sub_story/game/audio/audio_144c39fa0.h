#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146717270 FD_SLOTS_class_1463cd890
struct class_146717270_vtbl { FD_SLOTS_class_146717270 } __attribute__((packed));
_Static_assert(sizeof(struct class_146717270_vtbl) == 392, "");
#define FD_FIELDS_class_146717270 FD_FIELDS_class_1463cd890 \
    uint8_t _pad_0x98[64]; \
    uint32_t f0xd8_32; \
    uint16_t f0xdc_16; \
    uint8_t f0xde_8; \
    uint8_t _pad_0xdf[1]; \
    uint32_t f0xe0_32; \
    uint8_t f0xe4_8; \
    uint8_t _pad_0xe5[3];
struct class_146717270 { union { struct class_146717270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146717270 
#ifdef __cplusplus
struct class_146717270 * deleting_dtor(uint32_t a2); struct s_140318010_0 * vf42(); uint64_t sub_144c3a6e0(); uint64_t vf13(struct s_144c3a3d0_1 *a2); uint64_t vf44(); uint64_t vf7(); void sub_144c3a3d0(struct s_144c3a3d0_1 *a2); void sub_144c3a4c0(); void vf40(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146717270) == 232, "");

struct class_146717270;

extern const uint8_t g_146717270[];

struct class_146717270 *sub_144c39fa0(uint64_t a1);
struct class_146717270 *sub_144c3a050(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
