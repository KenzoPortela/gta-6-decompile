#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140355b80.h"
#include "americas/src/sub_story/game/network/network_141b444f0.h"

#define FD_SLOTS_class_1465c2530 FD_SLOTS_class_1465c2a70
struct class_1465c2530_vtbl { FD_SLOTS_class_1465c2530 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c2530_vtbl) == 128, "");
#define FD_SLOTS_class_1465c25b0 FD_SLOTS_class_1465bd630
struct class_1465c25b0_vtbl { FD_SLOTS_class_1465c25b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c25b0_vtbl) == 64, "");
#define FD_FIELDS_class_1465c2530 FD_FIELDS_class_1465c2a70
struct class_1465c2530 { union { struct class_1465c2530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c2530 
#ifdef __cplusplus
struct class_1465c2530 * ctor(uint32_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c2530) == 2264, "");
#define FD_FIELDS_class_1465c25b0 FD_FIELDS_class_1465bd630
struct class_1465c25b0 { union { struct class_1465c25b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c25b0 
#ifdef __cplusplus
float vf1(); struct class_1465c25b0 * ctor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c25b0) == 49, "");

struct class_1465c2530;
struct class_1465c25b0;

extern const uint8_t g_1465c2530[];
extern const uint8_t g_1465c25b0[];
extern const uint8_t g_1466e1880[];


#ifdef __cplusplus
}
#endif
