#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_140428560.h"

#define FD_SLOTS_class_1463d8330 FD_SLOTS_class_1463d5c40
struct class_1463d8330_vtbl { FD_SLOTS_class_1463d8330 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8330_vtbl) == 136, "");
#define FD_FIELDS_class_1463d8330 FD_FIELDS_class_1463d5c40 \
    uint8_t _pad_0x218[16];
struct class_1463d8330 { union { struct class_1463d8330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d8330 
#ifdef __cplusplus
struct class_1463d8330 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8330) == 552, "");

struct class_1463d8330;

extern const uint8_t g_1463d8330[];

struct class_1463d8330 *sub_1431c3750(void);

#ifdef __cplusplus
}
#endif
