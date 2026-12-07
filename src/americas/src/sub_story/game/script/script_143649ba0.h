#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141bc1bb0.h"

#define FD_SLOTS_class_146483820 FD_SLOTS_class_14647d290
struct class_146483820_vtbl { FD_SLOTS_class_146483820 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483820_vtbl) == 40, "");
#define FD_FIELDS_class_146483820 FD_FIELDS_class_14647d290 \
    uint8_t _pad_0x12[6]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_146483820 { union { struct class_146483820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146483820 
#ifdef __cplusplus
struct class_146483820 * deleting_dtor(uint64_t a2); void * vf4(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146483820) == 40, "");

struct class_146483820;

extern const uint8_t g_146483820[];

struct class_146483820 *sub_143649ba0(void);

#ifdef __cplusplus
}
#endif
