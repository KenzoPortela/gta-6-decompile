#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#define s_141a880a0_1 s_1400720b0_37

#define FD_SLOTS_class_146741ea0 FD_SLOTS_class_14673dbe0 \
    fn_t vf16;
struct class_146741ea0_vtbl { FD_SLOTS_class_146741ea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146741ea0_vtbl) == 136, "");
#define FD_FIELDS_class_146741ea0 FD_FIELDS_class_14673dbe0 \
    uint64_t f0xf8_64;
struct class_146741ea0 { union { struct class_146741ea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146741ea0 
#ifdef __cplusplus
struct class_146741ea0 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146741ea0) == 256, "");

struct class_146728580;
struct class_146741ea0;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
struct s_1400720b0_37;

extern const uint8_t g_146733a48[];
extern const uint8_t g_146741ea0[];

void *sub_141a880a0(void *a1, struct s_141a880a0_1 *a2);

#ifdef __cplusplus
}
#endif
