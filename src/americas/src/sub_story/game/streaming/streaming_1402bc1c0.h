#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_14018aa10.h"

#define FD_SLOTS_class_1461dda40 FD_SLOTS_class_1461dd960
struct class_1461dda40_vtbl { FD_SLOTS_class_1461dda40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461dda40_vtbl) == 104, "");
#define FD_FIELDS_class_1461dda40 FD_FIELDS_class_1461dd960 \
    uint8_t _pad_0x88[16]; \
    uint64_t f0x98_64; \
    uint8_t _pad_0xa0[8]; \
    uint64_t f0xa8_64; \
    uint8_t _pad_0xb0[48]; \
    uint64_t f0xe0_64; \
    uint8_t _pad_0xe8[48]; \
    uint64_t f0x118_64;
struct class_1461dda40 { union { struct class_1461dda40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461dda40 
#ifdef __cplusplus
int32_t vf4(); int8_t vf1(uint32_t a2); struct class_1461dda40 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461dda40) == 288, "");

struct class_1461dda40;


#ifdef __cplusplus
}
#endif
