#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141223280.h"

#define FD_SLOTS_class_1465ecaf0 FD_SLOTS_class_1465ec940
struct class_1465ecaf0_vtbl { FD_SLOTS_class_1465ecaf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ecaf0_vtbl) == 40, "");
#define FD_FIELDS_class_1465ecaf0 FD_FIELDS_class_1465ec940 \
    uint64_t f0xd0_64; \
    uint32_t f0xd8_32; \
    uint8_t _pad_0xdc[20];
struct class_1465ecaf0 { union { struct class_1465ecaf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ecaf0 
#ifdef __cplusplus
struct class_1465ecaf0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ecaf0) == 240, "");

struct class_1465ecaf0;

void sub_144397500(uint64_t a1, struct class_1465ecaf0 *a2);

#ifdef __cplusplus
}
#endif
