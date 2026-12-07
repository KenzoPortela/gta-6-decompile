#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_14196a480.h"

#define FD_SLOTS_class_146531340 FD_SLOTS_class_146530c90 \
    fn_t vf3;
struct class_146531340_vtbl { FD_SLOTS_class_146531340 } __attribute__((packed));
_Static_assert(sizeof(struct class_146531340_vtbl) == 32, "");
#define FD_FIELDS_class_146531340 FD_FIELDS_class_146530c90 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;
struct class_146531340 { union { struct class_146531340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146531340 
#ifdef __cplusplus
struct class_146531340 * ctor(); struct class_146531340 * deleting_dtor(uint32_t a2); uint64_t vf1(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146531340) == 48, "");

struct class_146531340;

extern const uint8_t g_146531340[];

struct class_146531340 *sub_1418da470(void);

#ifdef __cplusplus
}
#endif
