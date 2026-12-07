#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14528c3b0_0 s_140458660_0
#define s_14528c8a0_0 s_140458bc0_0
#define s_14528bfa0_3 s_14045c620_2
#define s_14528c490_3 s_14045c620_2
#define s_14528b5b0_0 s_1406d7860_0
#define s_14528b680_0 s_140901a10_0
#define s_14528b750_0 s_140fa2b10_0
#define s_14528b5b0_1 s_14528b550_1
#define s_14528b680_1 s_14528b570_1
#define s_14528b750_1 s_14528b590_1
#define s_14528b5b0_32 s_14019cdd0_32
#define s_14528b5b0_34 s_1400095e0_35
#define s_14528b680_32 s_14019cdd0_32
#define s_14528b680_34 s_1400095e0_35
#define s_14528b750_32 s_14019cdd0_32
#define s_14528b750_34 s_1400095e0_35
#define s_14528b820_2 s_140007b80_0
#define s_14528b950_34 s_14000cce0_41
#define s_14528bc10_34 s_14000cce0_41
#define s_14528bf00_32 s_1400095e0_35
#define s_14528bf00_33 s_1400095e0_35
#define s_14528bfa0_1 s_140072420_39
#define s_14528bfa0_32 s_140040580_32
#define s_14528bfa0_33 s_14019fcc0_40
#define s_14528c410_32 s_1401b62c0_32
#define s_14528c410_33 s_1401b62c0_32
#define s_14528c490_1 s_140072420_39
#define s_14528c490_32 s_140040580_32
#define s_14528c490_33 s_14019fcc0_40
#define s_1404589b0_1 s_1401b3670_1
#define s_14045a6c0_1 s_1401b3670_1
#define s_1406d7860_0 s_140003fc0_0
#define s_140901a10_0 s_140003fc0_0
#define s_140fa2b10_0 s_140003fc0_0
#define s_14045c620_2 s_140003fc0_0
#define s_140458bc0_0 s_140458660_0

struct s_14528b550_1 {
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14528b550_1) == 696, "");
struct s_14528b570_1 {
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14528b570_1) == 696, "");
struct s_14528b590_1 {
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14528b590_1) == 696, "");
struct s_14528b950_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14528b950_2) == 16, "");
struct s_14528b950_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14528b950_33) == 16, "");
struct s_14528bc10_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14528bc10_2) == 16, "");
struct s_14528bc10_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14528bc10_33) == 16, "");
#define s_14528b5b0_33 class_14633c140
#define s_14528b680_33 class_14633c140
#define s_14528b750_33 class_14633c140
#define s_14528b950_32 class_1465e87d0
#define s_14528bc10_32 class_1465e87d0
#define s_14528bfa0_0 class_1465e87d0
#define s_14528c490_0 class_1465e87d0

struct class_1465ec140;
struct class_1465ec1c0;
struct class_1465ec240;
struct s_1401b3670_1;
struct s_1401b3670_1;
struct s_14528b550_1;
struct s_14528b570_1;
struct s_14528b590_1;
struct s_140003fc0_0;
struct s_14528b550_1;
struct s_140003fc0_0;
struct s_14528b570_1;
struct s_140003fc0_0;
struct s_14528b590_1;
struct s_140007b80_0;
struct s_14528b950_2;
struct s_14528bc10_2;
#define s_14528bfa0_0 class_1465e87d0
struct class_1465e87d0;
struct s_140072420_39;
struct s_140003fc0_0;
struct s_140458660_0;
#define s_14528c490_0 class_1465e87d0
struct class_1465e87d0;
struct s_140072420_39;
struct s_140003fc0_0;
struct s_140458660_0;

uint64_t sub_14528b5b0(struct s_14528b5b0_0 *a1, struct s_14528b5b0_1 *a2, uint64_t a3);
uint64_t sub_14528b680(struct s_14528b680_0 *a1, struct s_14528b680_1 *a2, uint64_t a3);
uint64_t sub_14528b750(struct s_14528b750_0 *a1, struct s_14528b750_1 *a2, uint64_t a3);
uint64_t sub_14528b820(uint32_t a1, void *a2, struct s_14528b820_2 *a3);
uint64_t sub_14528b950(uint32_t a1, void *a2, struct s_14528b950_2 *a3);
uint64_t sub_14528bc10(uint32_t a1, void *a2, struct s_14528bc10_2 *a3);
int32_t sub_14528bef0(uint32_t a1, void *a2);
int32_t sub_14528bf00(uint32_t a1, void *a2);
void sub_14528bfa0(struct s_14528bfa0_0 *a1, struct s_14528bfa0_1 *a2, struct s_1404589b0_1 *a3, struct s_14528bfa0_3 *a4);
uint64_t sub_14528c3b0(struct s_14528c3b0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5);
void sub_14528c410(void *a1, uint32_t a2);
void sub_14528c490(struct s_14528c490_0 *a1, struct s_14528c490_1 *a2, struct s_14045a6c0_1 *a3, struct s_14528c490_3 *a4);
uint64_t sub_14528c8a0(struct s_14528c8a0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
