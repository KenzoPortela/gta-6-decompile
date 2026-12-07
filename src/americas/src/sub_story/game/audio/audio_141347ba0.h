#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#define s_141347bd0_32 s_1402b5a90_32
#define s_141347c70_0 s_14054aac0_33

#define FD_SLOTS_class_1465372b0 FD_SLOTS_class_14671af50 \
    fn_t vf5; \
    fn_t vf6;
struct class_1465372b0_vtbl { FD_SLOTS_class_1465372b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465372b0_vtbl) == 56, "");
#define FD_FIELDS_class_1465372b0 FD_FIELDS_class_14671af50 \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[7]; \
    uint64_t f0x38_64; \
    uint8_t _pad_0x40[16]; \
    uint64_t f0x50_64;
struct class_1465372b0 { union { struct class_1465372b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465372b0 
#ifdef __cplusplus
struct class_1465372b0 * deleting_dtor(uint32_t a2); uint64_t vf5(uint64_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465372b0) == 88, "");

struct class_1465372b0;
struct class_146685fb0;
struct class_1466861c0;
struct class_146688960;
struct s_14054aac0_33;

extern const v256_t g_146181a80;
extern const v256_t g_146181aa0;
extern const v256_t g_146181ac0;
extern const v256_t g_146181ae0;
extern const v256_t g_146181b00;
extern const v256_t g_146181b20;

int32_t sub_141347c70(struct s_141347c70_0 *a1, uint64_t a2);
void sub_141347ce0(uint64_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
