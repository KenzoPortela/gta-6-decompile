#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_1466a5c30 FD_SLOTS_class_14647da00
struct class_1466a5c30_vtbl { FD_SLOTS_class_1466a5c30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a5c30_vtbl) == 104, "");
#define FD_FIELDS_class_1466a5c30 FD_FIELDS_class_14647da00 \
    uint8_t _pad_0x30[56]; \
    uint64_t f0x68_64;
struct class_1466a5c30 { union { struct class_1466a5c30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a5c30 
#ifdef __cplusplus
struct class_1466a5c30 * ctor_2(struct class_1465430f0 *a2, void *a3); struct class_1466a5c30 * vf3(uint32_t a2); uint64_t vf12(); void ctor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a5c30) == 112, "");
#define s_1419271f0_32 class_146628a10
#define s_1419272d0_32 class_146628a10

struct class_1466a5c30;

extern const uint8_t g_1466a5c30[];
extern uint32_t g_149feef80;


#ifdef __cplusplus
}
#endif
