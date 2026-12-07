#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141946680.h"

#define FD_SLOTS_class_1465e8010 FD_SLOTS_class_1465e7fe0
struct class_1465e8010_vtbl { FD_SLOTS_class_1465e8010 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8010_vtbl) == 40, "");
#define FD_FIELDS_class_1465e8010 FD_FIELDS_class_1465e7fe0 \
    uint8_t _pad_0xa[6]; \
    uint32_t f0x10_32;
struct class_1465e8010 { union { struct class_1465e8010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8010 
#ifdef __cplusplus
struct class_1465e8010 * ctor(); uint64_t vf3(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8010) == 20, "");

struct class_1465e8070;

extern const uint8_t g_1465e8070[];


#ifdef __cplusplus
}
#endif
