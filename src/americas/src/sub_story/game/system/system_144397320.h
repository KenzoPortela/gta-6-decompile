#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141223280.h"

#define FD_SLOTS_class_1465ecb50 FD_SLOTS_class_1465ec940
struct class_1465ecb50_vtbl { FD_SLOTS_class_1465ecb50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ecb50_vtbl) == 40, "");
#define FD_FIELDS_class_1465ecb50 FD_FIELDS_class_1465ec940 \
    uint64_t f0xd0_64;  \
    uint64_t f0xd8_64;  \
    uint8_t _pad_0xe0[48];
struct class_1465ecb50 { union { struct class_1465ecb50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ecb50 
#ifdef __cplusplus
struct class_1465ecb50 * ctor(); struct class_1465ecb50 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ecb50) == 272, "");

struct class_14659e650;
struct class_1465ecb50;

extern const uint8_t g_1465ecb50[];
extern uint64_t g_146ceb188;

struct class_1465ecb50 *sub_144397320(void);
void sub_144397350(uint64_t a1, struct class_1465ecb50 *a2);
int8_t class_1465ecb50__vf1(uint64_t a1, uint32_t a2);
void *class_1465ecb50__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_1465ecb50__vf4(void);

#ifdef __cplusplus
}
#endif
