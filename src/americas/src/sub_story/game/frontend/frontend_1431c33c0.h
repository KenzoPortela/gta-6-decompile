#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_140428560.h"

#define FD_SLOTS_class_1463d77f0 FD_SLOTS_class_1463d5cd0
struct class_1463d77f0_vtbl { FD_SLOTS_class_1463d77f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d77f0_vtbl) == 136, "");
#define FD_FIELDS_class_1463d77f0 FD_FIELDS_class_1463d5cd0 \
    uint8_t _pad_0x218[2]; \
    uint16_t f0x21a_16;
struct class_1463d77f0 { union { struct class_1463d77f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d77f0 
#ifdef __cplusplus
struct class_1463d77f0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d77f0) == 540, "");

struct class_1463d77f0;


#ifdef __cplusplus
}
#endif
