#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14107c230.h"

#define FD_SLOTS_class_1463b4660 FD_SLOTS_class_1463b4560
struct class_1463b4660_vtbl { FD_SLOTS_class_1463b4660 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4660_vtbl) == 80, "");
#define FD_FIELDS_class_1463b4660 FD_FIELDS_class_1463b4560 \
    uint8_t _pad_0x2e0[16]; \
    uint64_t f0x2f0_64;  \
    uint64_t f0x2f8_64;
struct class_1463b4660 { union { struct class_1463b4660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b4660 
#ifdef __cplusplus
int32_t vf9(uint8_t a2, uint8_t a3); int8_t vf7(); struct class_1463b4660 * ctor(); struct class_1463b4660 * deleting_dtor(uint32_t a2); void dtor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4660) == 768, "");

struct class_1463b4660;

extern const uint8_t g_1463b4660[];

struct class_1463b4660 *sub_1419f85e0(void);

#ifdef __cplusplus
}
#endif
