#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_142f07420.h"

#define FD_SLOTS_class_1463a1e50 FD_SLOTS_class_1463a1dd0
struct class_1463a1e50_vtbl { FD_SLOTS_class_1463a1e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a1e50_vtbl) == 24, "");
#define FD_FIELDS_class_1463a1e50 FD_FIELDS_class_1463a1dd0 \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64;  \
    uint64_t f0x68_64;  \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint64_t f0x78_64;
struct class_1463a1e50 { union { struct class_1463a1e50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a1e50 
#ifdef __cplusplus
struct class_1463a1e50 * ctor(); struct class_1463a1e50 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_142f07450_1 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a1e50) == 128, "");

struct class_1463a1e50;

void sub_142f07410(uint64_t a1, struct class_1463a1e50 *a2);

#ifdef __cplusplus
}
#endif
