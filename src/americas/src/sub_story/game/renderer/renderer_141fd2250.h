#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140bd3440.h"

#define FD_SLOTS_class_1463697d0 FD_SLOTS_class_146351ce0
struct class_1463697d0_vtbl { FD_SLOTS_class_1463697d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463697d0_vtbl) == 24, "");
#define FD_FIELDS_class_1463697d0 FD_FIELDS_class_146351ce0 \
    uint8_t _pad_0x50[16]; \
    uint64_t f0x60_64; \
    uint8_t _pad_0x68[40];
struct class_1463697d0 { union { struct class_1463697d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463697d0 
#ifdef __cplusplus
struct class_1463697d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463697d0) == 144, "");

struct class_1463697d0;

extern const uint8_t g_1463697d0[];

struct class_1463697d0 *sub_141fd2250(void);

#ifdef __cplusplus
}
#endif
