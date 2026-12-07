#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c5510.h"

#define FD_SLOTS_class_1463d5380 FD_SLOTS_class_1463d5350
struct class_1463d5380_vtbl { FD_SLOTS_class_1463d5380 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5380_vtbl) == 48, "");
#define FD_FIELDS_class_1463d5380 FD_FIELDS_class_1463d5350 \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1463d5380 { union { struct class_1463d5380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d5380 
#ifdef __cplusplus
struct class_1463d5380 * ctor(); struct class_1463d5380 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5380) == 48, "");

struct class_1463d5380;

struct class_1463d5380 *sub_1431c54a0(void);

#ifdef __cplusplus
}
#endif
