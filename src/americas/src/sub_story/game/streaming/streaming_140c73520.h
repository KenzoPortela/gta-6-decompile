#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"

#define FD_SLOTS_class_1461dc550 FD_SLOTS_class_1461d2110
struct class_1461dc550_vtbl { FD_SLOTS_class_1461dc550 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461dc550_vtbl) == 288, "");
#define FD_FIELDS_class_1461dc550 FD_FIELDS_class_1461d2110 \
    uint8_t _pad_0x668[376]; \
    uint64_t f0x7e0_64; \
    uint32_t f0x7e8_32; \
    uint8_t _pad_0x7ec[68]; \
    uint64_t f0x830_64; \
    uint8_t _pad_0x838[856]; \
    uint64_t f0xb90_64; \
    uint32_t f0xb98_32; \
    uint8_t _pad_0xb9c[68]; \
    uint64_t f0xbe0_64; \
    uint8_t _pad_0xbe8[856]; \
    uint64_t f0xf40_64; \
    uint32_t f0xf48_32;
struct class_1461dc550 { union { struct class_1461dc550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461dc550 
#ifdef __cplusplus
struct class_1461dc550 * ctor(uint64_t a2); struct class_1461dc550 * deleting_dtor(uint32_t a2); uint64_t vf15(int32_t a2); uint64_t vf2(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461dc550) == 3916, "");

struct class_1461dc550;


#ifdef __cplusplus
}
#endif
