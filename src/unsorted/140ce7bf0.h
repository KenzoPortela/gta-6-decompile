#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1400093e0.h"
#define s_140ce7bf0_33 s_140003340_34
#define s_140ce7cc0_32 s_140001440_34

#define FD_SLOTS_class_14651fd30 FD_SLOTS_class_1461ae0e0
struct class_14651fd30_vtbl { FD_SLOTS_class_14651fd30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651fd30_vtbl) == 24, "");
#define FD_FIELDS_class_14651fd30 FD_FIELDS_class_1461ae0e0
struct class_14651fd30 { union { struct class_14651fd30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651fd30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651fd30) == 212, "");
struct s_140ce7bf0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce7bf0_32) == 16, "");
struct s_140ce7d40_0 {
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce7d40_0) == 2472, "");

struct class_14651fd30;
struct s_140ce7d40_0;

extern const uint8_t g_14651fd30[];

void sub_140ce7bf0(void *a1);
void sub_140ce7cc0(uint32_t a1, uint64_t a2);
struct class_14651fd30 *sub_140ce7d40(struct s_140ce7d40_0 *a1);

#ifdef __cplusplus
}
#endif
