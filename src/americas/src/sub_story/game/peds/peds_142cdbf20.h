#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_142cdb740.h"

#define FD_SLOTS_class_14634ef40 FD_SLOTS_class_14634ee50
struct class_14634ef40_vtbl { FD_SLOTS_class_14634ef40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634ef40_vtbl) == 232, "");
#define FD_FIELDS_class_14634ef40 FD_FIELDS_class_14634ee50 \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[16]; \
    uint64_t f0x34_64; \
    uint32_t f0x3c_32; \
    uint8_t f0x40_8; \
    uint8_t _pad_0x41[7];
struct class_14634ef40 { union { struct class_14634ef40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634ef40 
#ifdef __cplusplus
struct class_14634ef40 * ctor(); uint64_t vf20(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634ef40) == 72, "");

struct class_14634ef40;

extern const uint8_t g_14634ef40[];

struct class_14634ef40 *sub_142cdbf20(void);
void sub_142cdbf50(uint64_t a1, struct class_14634ef40 *a2);

#ifdef __cplusplus
}
#endif
