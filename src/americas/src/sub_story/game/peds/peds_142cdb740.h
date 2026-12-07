#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"

#define FD_SLOTS_class_14634ee50 FD_SLOTS_class_14634dd10 \
    fn_t vf28;
struct class_14634ee50_vtbl { FD_SLOTS_class_14634ee50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634ee50_vtbl) == 232, "");
#define FD_SLOTS_class_14635d490 FD_SLOTS_class_14634ee50
struct class_14635d490_vtbl { FD_SLOTS_class_14635d490 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635d490_vtbl) == 232, "");
#define FD_FIELDS_class_14634ee50 FD_FIELDS_class_14634dd10
struct class_14634ee50 { union { struct class_14634ee50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634ee50 
#ifdef __cplusplus
struct class_14634ee50 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634ee50) == 16, "");
#define FD_FIELDS_class_14635d490 FD_FIELDS_class_14634ee50 \
    uint8_t _pad_0x10[16]; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_14635d490 { union { struct class_14635d490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14635d490 
#ifdef __cplusplus
uint64_t vf20(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14635d490) == 48, "");

struct class_14635d490;

extern const uint8_t g_14635d490[];

struct class_14635d490 *sub_142cdb740(void);

#ifdef __cplusplus
}
#endif
