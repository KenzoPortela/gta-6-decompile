#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_1465c85f0 FD_SLOTS_class_14647da00 \
    fn_t vf13;
struct class_1465c85f0_vtbl { FD_SLOTS_class_1465c85f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c85f0_vtbl) == 112, "");
#define FD_FIELDS_class_1465c85f0 FD_FIELDS_class_14647da00 \
    uint32_t f0x30_32; \
    uint8_t f0x34_8; \
    uint8_t _pad_0x35[3]; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint32_t f0x40_32;
struct class_1465c85f0 { union { struct class_1465c85f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c85f0 
#ifdef __cplusplus
int32_t vf13(); struct class_1465c85f0 * ctor(struct class_1465d48c0 *a2, void *a3); uint64_t vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c85f0) == 68, "");
#define s_1443035b0_32 class_146628a10

struct class_1465c85f0;
struct class_1465d48c0;

extern const uint8_t g_1465c85f0[];
extern uint32_t g_14a951958;

int8_t class_1465d48c0__vf5(uint64_t a1, uint32_t a2);
void *class_1465d48c0__vf6(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
