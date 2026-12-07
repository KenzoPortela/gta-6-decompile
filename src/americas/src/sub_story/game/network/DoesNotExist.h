#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#define s_143dc86b0_32 s_142097ba0_0
#define s_143dc8240_1 s_1416df670_35
#define s_143dc8660_1 s_143dc8240_1
#define s_143dc8660_0 s_140dbf850_33
#define s_143da5f80_0 s_143da5aa0_1

#define FD_SLOTS_class_14654e360 FD_SLOTS_class_14654bdc0
struct class_14654e360_vtbl { FD_SLOTS_class_14654e360 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654e360_vtbl) == 240, "");
#define FD_FIELDS_class_14654e360 FD_FIELDS_class_14654bdc0
struct class_14654e360 { union { struct class_14654e360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654e360 
#ifdef __cplusplus
uint64_t vf28(struct s_143da5aa0_1 *a2, uint64_t a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654e360) == 10128, "");
#define s_143dc8d80_0 class_146547050
#define s_143dc86b0_0 class_14654e360

struct class_146547050;
struct class_14654e360;
struct s_143da5aa0_1;
struct s_1416df670_35;
struct s_140dbf850_33;
struct s_1416df670_35;

extern const uint8_t g_14654e360[];
extern const v256_t g_14654e450;
extern uint8_t g_146c31db8[];
extern uint32_t g_149845688;
extern uint8_t g_1498c1220[];

int8_t class_146547050__vf6(void);
uint64_t class_146547050__vf8(void);
int32_t sub_143dc8240(uint64_t a1, struct s_143dc8240_1 *a2, uint32_t a3);
int8_t sub_143dc8650(uint8_t a1);
int32_t sub_143dc8660(struct s_143dc8660_0 *a1, struct s_143dc8660_1 *a2, uint8_t a3);
int8_t sub_143dc86b0(struct class_14654e360 *a1, uint32_t a2, uint64_t a3, void *a4, uint32_t a5);
int8_t sub_143dc8960(void *a1, void *a2, uint32_t a3);
int8_t sub_143dc8c00(uint32_t a1);
uint64_t class_14654e360__vf7(void);
uint64_t class_14654e360__vf9(void);
void *class_14654e360__vf22(uint64_t a1, void *a2);
int8_t sub_143dc8d70(uint8_t a1);
uint64_t sub_143dc8d80(struct class_146547050 *a1);

#ifdef __cplusplus
}
#endif
