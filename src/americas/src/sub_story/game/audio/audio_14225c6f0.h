#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141a616b0.h"
#define s_141ca1cd0_0 s_1416cbe00_34

#define FD_SLOTS_class_1461c9bc0 FD_SLOTS_class_1463a7d40
struct class_1461c9bc0_vtbl { FD_SLOTS_class_1461c9bc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c9bc0_vtbl) == 184, "");
#define FD_FIELDS_class_1461c9bc0 FD_FIELDS_class_1463a7d40
struct class_1461c9bc0 { union { struct class_1461c9bc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c9bc0 
#ifdef __cplusplus
struct class_1461c9bc0 * ctor(); struct class_1461c9bc0 * ctor_2(void *a2, struct s_1400095e0_35 *a3); void vf22();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c9bc0) == 408, "");
struct s_14225c6f0_1 {
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[39];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225c6f0_1) == 112, "");

struct s_1416cbe00_34;
struct s_14225c6f0_1;

extern const uint8_t g_1461c9ba8[];
extern const uint8_t g_1461c9bc0[];

int32_t sub_14225c6f0(struct s_141ca1cd0_0 *a1, struct s_14225c6f0_1 *a2);

#ifdef __cplusplus
}
#endif
