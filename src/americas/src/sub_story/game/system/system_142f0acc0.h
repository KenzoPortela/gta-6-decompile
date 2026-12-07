#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14193b800.h"

#define FD_SLOTS_class_1463ac370 FD_SLOTS_class_1463a0400
struct class_1463ac370_vtbl { FD_SLOTS_class_1463ac370 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ac370_vtbl) == 112, "");
#define FD_FIELDS_class_1463ac370 FD_FIELDS_class_1463a0400 \
    uint8_t _pad_0x98[16]; \
    uint32_t f0xa8_32; \
    uint8_t _pad_0xac[4];
struct class_1463ac370 { union { struct class_1463ac370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ac370 
#ifdef __cplusplus
struct class_1463ac370 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ac370) == 176, "");

struct class_1463ac370;

extern const uint8_t g_1463ac370[];

struct class_1463ac370 *sub_142f0acc0(void);
void sub_142f0ad10(uint64_t a1, struct class_1463ac370 *a2);

#ifdef __cplusplus
}
#endif
