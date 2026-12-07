#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141912220.h"

#define FD_SLOTS_class_1465cea00 FD_SLOTS_class_14647cdb0
struct class_1465cea00_vtbl { FD_SLOTS_class_1465cea00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cea00_vtbl) == 72, "");
#define FD_FIELDS_class_1465cea00 FD_FIELDS_class_14647cdb0 \
    uint8_t _pad_0x20[8]; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;
struct class_1465cea00 { union { struct class_1465cea00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cea00 
#ifdef __cplusplus
struct class_1465cea00 * deleting_dtor(uint32_t a2); uint64_t vf3(struct s_140210fd0_1 *a2, struct s_1442bbb30_2 *a3); void dtor(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cea00) == 56, "");

struct class_1465cea00;

extern const uint8_t g_1465cea00[];

struct class_1465cea00 *sub_1442bbac0(void);

#ifdef __cplusplus
}
#endif
