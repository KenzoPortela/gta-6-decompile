#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_14364ac00.h"

#define FD_SLOTS_class_146483710 FD_SLOTS_class_14647d130
struct class_146483710_vtbl { FD_SLOTS_class_146483710 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483710_vtbl) == 24, "");
#define FD_FIELDS_class_146483710 FD_FIELDS_class_14647d130 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146483710 { union { struct class_146483710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146483710 
#ifdef __cplusplus
struct class_146483710 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146483710) == 24, "");

struct class_146483710;

extern const uint8_t g_146483710[];

struct class_146483710 *sub_14364ad40(void);

#ifdef __cplusplus
}
#endif
